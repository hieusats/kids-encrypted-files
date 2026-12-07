#!/usr/bin/env python3
"""
KidsAutov4 encrypted plist (RNCryptor v3 + UTF-8 JSON) inspection, decryption,
encryption, and arm64 Mach-O key-table extraction tool.

All build-dependent addresses, hashes, and default keys below were measured
from:
  Package : Public_KidsAutov4_26.10.20-10+rootless_iphoneos-arm64.deb
  SHA-256 : 5ef29fc21f16de32b0b6c6e6906bb83b74b25d79ed26d029e7ae43f9801e8181
"""

from __future__ import annotations

import argparse
import base64
import binascii
from dataclasses import dataclass
import hashlib
import hmac
import json
import os
from pathlib import Path
import struct
import subprocess
import sys
from typing import Any, Literal, Optional


# ---------------------------------------------------------------------------
# Verified build-dependent configuration (provenance-tracked)
# ---------------------------------------------------------------------------

@dataclass(frozen=True)
class MachOKeyTableSpec:
    binary_name: str
    build_id: str
    arm64_slice_sha256: str
    # Unslid runtime VM addresses in the arm64 Mach-O slice (__TEXT,__const).
    lengths_va: int
    perm_indices_va: int
    enc_bytes_va: int
    xor_mask: int = 0xBE
    max_key_len: int = 128


@dataclass(frozen=True)
class FileKeyProfile:
    file_type: Literal["device", "region", "app"]
    canonical_filename: str
    memory_slot: str
    key_index: int
    # Verified on Public_KidsAutov4_26.10.20-10+rootless_iphoneos-arm64.deb
    verified_password: str


VERIFIED_BUILD_ID = "Public_KidsAutov4_26.10.20-10+rootless_iphoneos-arm64"
VERIFIED_DEB_SHA256 = (
    "5ef29fc21f16de32b0b6c6e6906bb83b74b25d79ed26d029e7ae43f9801e8181"
)

MACHO_KEY_TABLES: dict[str, MachOKeyTableSpec] = {
    "kidsinfohelper": MachOKeyTableSpec(
        binary_name="KidsInfoHelper",
        build_id=VERIFIED_BUILD_ID,
        arm64_slice_sha256=(
            "7f0f6e6e49d3059b6b1a04df528dcbc283d10d64d40d267d7167dc150300021d"
        ),
        lengths_va=0x10004F848,
        perm_indices_va=0x10004F990,
        enc_bytes_va=0x100052290,
    ),
    "kidsdaemon": MachOKeyTableSpec(
        binary_name="kidsdaemon",
        build_id=VERIFIED_BUILD_ID,
        arm64_slice_sha256=(
            "781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09"
        ),
        lengths_va=0x100123B60,
        perm_indices_va=0x100123CA8,
        enc_bytes_va=0x1001265A8,
    ),
}

FILE_PROFILES: dict[str, FileKeyProfile] = {
    "device": FileKeyProfile(
        file_type="device",
        canonical_filename="com.kids.DeviceInfor.plist",
        memory_slot="CoreData[SpoofData] (get_core_port)",
        key_index=3,
        verified_password="buQlq-WRare$-3lg65_",
    ),
    "region": FileKeyProfile(
        file_type="region",
        canonical_filename="com.kids.RegionInfor.plist",
        memory_slot="CoreData[LocaleData] (get_core_port)",
        key_index=3,
        verified_password="buQlq-WRare$-3lg65_",
    ),
    "app": FileKeyProfile(
        file_type="app",
        canonical_filename="com.kids.AppDetails.plist",
        memory_slot="AppDetails (get_apps_port)",
        key_index=30,
        verified_password="3wQ:H9@]}eV1>8jB0vbV",
    ),
}

FILENAME_TO_TYPE: dict[str, Literal["device", "region", "app"]] = {
    "com.kids.deviceinfor.plist": "device",
    "com.kids.regioninfor.plist": "region",
    "com.kids.appdetails.plist": "app",
}

# RNCryptor v3 (kRNCryptorAES256Settings) constants verified at 0x100053870.
RNCRYPTOR_VERSION = 0x03
RNCRYPTOR_OPTIONS_PASSWORD = 0x01
SALT_LEN = 8
IV_LEN = 16
AES_BLOCK_LEN = 16
AES_KEY_LEN = 32
HMAC_LEN = 32
PBKDF2_ROUNDS = 10000
HEADER_LEN = 2 + SALT_LEN + SALT_LEN + IV_LEN  # 34 bytes
MIN_ENVELOPE_LEN = HEADER_LEN + AES_BLOCK_LEN + HMAC_LEN  # 82 bytes


class KidsCryptoError(Exception):
    """Raised on invalid input, envelope corruption, MAC mismatch, or Mach-O error."""


# ---------------------------------------------------------------------------
# Pure crypto & envelope helpers
# ---------------------------------------------------------------------------

@dataclass(frozen=True)
class RNCryptorV3Envelope:
    version: int
    options: int
    enc_salt: bytes
    hmac_salt: bytes
    iv: bytes
    ciphertext: bytes
    hmac_tag: bytes
    authenticated_payload: bytes


def decode_base64_payload(b64_text: str) -> bytes:
    cleaned = b64_text.strip()
    if not cleaned:
        raise KidsCryptoError("Empty Base64 input.")
    try:
        return base64.b64decode(cleaned, validate=True)
    except (binascii.Error, ValueError) as exc:
        raise KidsCryptoError(f"Invalid Base64 data: {exc}") from exc


def parse_rncryptor_v3_envelope(raw: bytes) -> RNCryptorV3Envelope:
    if len(raw) < MIN_ENVELOPE_LEN:
        raise KidsCryptoError(
            f"Payload too short for RNCryptor v3: {len(raw)} bytes "
            f"(minimum {MIN_ENVELOPE_LEN})."
        )
    version = raw[0]
    options = raw[1]
    if version != RNCRYPTOR_VERSION:
        raise KidsCryptoError(
            f"Unsupported RNCryptor version: 0x{version:02x} (expected 0x03)."
        )
    if options != RNCRYPTOR_OPTIONS_PASSWORD:
        raise KidsCryptoError(
            f"Unsupported RNCryptor options: 0x{options:02x} "
            "(expected 0x01 for password-based KDF)."
        )

    enc_salt = raw[2:10]
    hmac_salt = raw[10:18]
    iv = raw[18:34]
    ciphertext = raw[34:-HMAC_LEN]
    hmac_tag = raw[-HMAC_LEN:]

    if len(ciphertext) == 0 or (len(ciphertext) % AES_BLOCK_LEN) != 0:
        raise KidsCryptoError(
            f"Ciphertext length ({len(ciphertext)}) is not a positive multiple "
            f"of AES block size ({AES_BLOCK_LEN})."
        )

    return RNCryptorV3Envelope(
        version=version,
        options=options,
        enc_salt=enc_salt,
        hmac_salt=hmac_salt,
        iv=iv,
        ciphertext=ciphertext,
        hmac_tag=hmac_tag,
        authenticated_payload=raw[:-HMAC_LEN],
    )


def pkcs7_pad(data: bytes, block_size: int = AES_BLOCK_LEN) -> bytes:
    pad_len = block_size - (len(data) % block_size)
    return data + bytes([pad_len]) * pad_len


def pkcs7_unpad(data: bytes, block_size: int = AES_BLOCK_LEN) -> bytes:
    if not data or (len(data) % block_size) != 0:
        raise KidsCryptoError("Invalid padded plaintext length.")
    pad_len = data[-1]
    if pad_len < 1 or pad_len > block_size:
        raise KidsCryptoError(f"Invalid PKCS#7 padding length: {pad_len}.")
    if data[-pad_len:] != bytes([pad_len]) * pad_len:
        raise KidsCryptoError("Invalid PKCS#7 padding bytes.")
    return data[:-pad_len]


def _aes256_cbc_crypt(
    data: bytes,
    key: bytes,
    iv: bytes,
    decrypt: bool,
    backend: str = "auto",
) -> bytes:
    if len(key) != AES_KEY_LEN or len(iv) != IV_LEN:
        raise KidsCryptoError("AES-256-CBC requires a 32-byte key and 16-byte IV.")
    if (len(data) % AES_BLOCK_LEN) != 0:
        raise KidsCryptoError("AES-256-CBC input must be block-aligned.")

    if backend in ("auto", "cryptography"):
        try:
            from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes

            cipher = Cipher(algorithms.AES(key), modes.CBC(iv))
            ctx = cipher.decryptor() if decrypt else cipher.encryptor()
            return ctx.update(data) + ctx.finalize()
        except ImportError:
            if backend == "cryptography":
                raise KidsCryptoError("Python package `cryptography` is not installed.")

    if backend in ("auto", "pycryptodome"):
        try:
            from Crypto.Cipher import AES

            cipher = AES.new(key, AES.MODE_CBC, iv)
            return cipher.decrypt(data) if decrypt else cipher.encrypt(data)
        except ImportError:
            if backend == "pycryptodome":
                raise KidsCryptoError("Python package `pycryptodome` is not installed.")

    if backend in ("auto", "openssl"):
        flag = "-d" if decrypt else "-e"
        try:
            proc = subprocess.run(
                [
                    "openssl",
                    "enc",
                    "-aes-256-cbc",
                    flag,
                    "-nopad",
                    "-K",
                    key.hex(),
                    "-iv",
                    iv.hex(),
                ],
                input=data,
                capture_output=True,
                check=True,
            )
            return proc.stdout
        except FileNotFoundError as exc:
            raise KidsCryptoError(
                "No AES backend available: install `cryptography` or `openssl` CLI."
            ) from exc
        except subprocess.CalledProcessError as exc:
            stderr = exc.stderr.decode("utf-8", errors="replace").strip()
            raise KidsCryptoError(f"OpenSSL AES-256-CBC failed: {stderr}") from exc

    raise KidsCryptoError(f"Unknown crypto backend: {backend!r}")


def derive_rncryptor_keys(
    password: str, enc_salt: bytes, hmac_salt: bytes
) -> tuple[bytes, bytes]:
    pw_bytes = password.encode("utf-8")
    enc_key = hashlib.pbkdf2_hmac("sha1", pw_bytes, enc_salt, PBKDF2_ROUNDS, AES_KEY_LEN)
    hmac_key = hashlib.pbkdf2_hmac(
        "sha1", pw_bytes, hmac_salt, PBKDF2_ROUNDS, AES_KEY_LEN
    )
    return enc_key, hmac_key


def rncryptor_v3_decrypt(
    b64_text: str, password: str, backend: str = "auto"
) -> bytes:
    raw = decode_base64_payload(b64_text)
    env = parse_rncryptor_v3_envelope(raw)
    enc_key, hmac_key = derive_rncryptor_keys(password, env.enc_salt, env.hmac_salt)

    expected_mac = hmac.new(
        hmac_key, env.authenticated_payload, hashlib.sha256
    ).digest()
    if not hmac.compare_digest(env.hmac_tag, expected_mac):
        raise KidsCryptoError(
            "HMAC-SHA256 verification failed (wrong password or corrupted file)."
        )

    padded = _aes256_cbc_crypt(
        env.ciphertext, enc_key, env.iv, decrypt=True, backend=backend
    )
    return pkcs7_unpad(padded, AES_BLOCK_LEN)


def rncryptor_v3_encrypt(
    plaintext: bytes,
    password: str,
    backend: str = "auto",
    *,
    enc_salt: Optional[bytes] = None,
    hmac_salt: Optional[bytes] = None,
    iv: Optional[bytes] = None,
) -> str:
    if not password:
        raise KidsCryptoError("Password must be non-empty.")
    e_salt = os.urandom(SALT_LEN) if enc_salt is None else enc_salt
    h_salt = os.urandom(SALT_LEN) if hmac_salt is None else hmac_salt
    iv_bytes = os.urandom(IV_LEN) if iv is None else iv
    if len(e_salt) != SALT_LEN or len(h_salt) != SALT_LEN or len(iv_bytes) != IV_LEN:
        raise KidsCryptoError("Invalid salt or IV length.")

    enc_key, hmac_key = derive_rncryptor_keys(password, e_salt, h_salt)
    padded = pkcs7_pad(plaintext, AES_BLOCK_LEN)
    ciphertext = _aes256_cbc_crypt(
        padded, enc_key, iv_bytes, decrypt=False, backend=backend
    )

    body = bytes([RNCRYPTOR_VERSION, RNCRYPTOR_OPTIONS_PASSWORD]) + e_salt + h_salt + iv_bytes + ciphertext
    tag = hmac.new(hmac_key, body, hashlib.sha256).digest()
    return base64.b64encode(body + tag).decode("ascii")


# ---------------------------------------------------------------------------
# Mach-O arm64 key-table extractor (supports universal FAT & thin arm64)
# ---------------------------------------------------------------------------

def _extract_arm64_slice(data: bytes) -> bytes:
    if len(data) < 32:
        raise KidsCryptoError("Binary is too small to be a valid Mach-O file.")
    magic_be = struct.unpack_from(">I", data, 0)[0]
    magic_le = struct.unpack_from("<I", data, 0)[0]

    if magic_be == 0xCAFEBABE:  # FAT_MAGIC
        nfat = struct.unpack_from(">I", data, 4)[0]
        if nfat > 32 or len(data) < 8 + nfat * 20:
            raise KidsCryptoError("Corrupt Mach-O universal header.")
        for i in range(nfat):
            cputype, cpusubtype, off, size, _align = struct.unpack_from(
                ">IIIII", data, 8 + i * 20
            )
            if cputype == 0x0100000C and (cpusubtype & 0xFF) == 0:
                if off + size > len(data):
                    raise KidsCryptoError("Mach-O arm64 slice exceeds file bounds.")
                return data[off : off + size]
        raise KidsCryptoError("No arm64 (non-arm64e) slice found in universal binary.")

    if magic_le == 0xFEEDFACF:  # MH_MAGIC_64
        cputype, cpusubtype = struct.unpack_from("<II", data, 4)
        if cputype != 0x0100000C or (cpusubtype & 0xFF) != 0:
            raise KidsCryptoError(
                f"Expected arm64 Mach-O (cputype=0x0100000c, subtype=0), "
                f"got cputype={cputype:#x}, subtype={cpusubtype:#x}."
            )
        return data

    raise KidsCryptoError(f"Unsupported binary magic: 0x{magic_be:08x}.")


def _macho64_vm_to_offset(slice_data: bytes, target_va: int) -> int:
    ncmds = struct.unpack_from("<I", slice_data, 16)[0]
    off = 32
    for _ in range(ncmds):
        if off + 8 > len(slice_data):
            raise KidsCryptoError("Truncated Mach-O load commands.")
        cmd, cmdsize = struct.unpack_from("<II", slice_data, off)
        if cmdsize < 8 or off + cmdsize > len(slice_data):
            raise KidsCryptoError("Invalid Mach-O load command size.")
        if cmd == 0x19:  # LC_SEGMENT_64
            vmaddr, _vmsize, fileoff, filesize = struct.unpack_from(
                "<QQQQ", slice_data, off + 24
            )
            if vmaddr <= target_va < vmaddr + filesize:
                return fileoff + (target_va - vmaddr)
        off += cmdsize
    raise KidsCryptoError(f"VM address {target_va:#x} is not mapped in any Mach-O segment.")


def extract_key_from_macho(
    binary_path: Path,
    spec: MachOKeyTableSpec,
    key_index: int,
    *,
    allow_hash_mismatch: bool = False,
) -> tuple[str, bool]:
    raw = binary_path.read_bytes()
    arm64_slice = _extract_arm64_slice(raw)
    digest = hashlib.sha256(arm64_slice).hexdigest()
    hash_matches = digest == spec.arm64_slice_sha256
    if not hash_matches and not allow_hash_mismatch:
        raise KidsCryptoError(
            f"arm64 slice SHA-256 mismatch for {spec.binary_name}: "
            f"got {digest}, expected {spec.arm64_slice_sha256} ({spec.build_id}). "
            "Pass --allow-unverified-binary only if you verified the table VAs for this build."
        )

    if key_index < 0:
        raise KidsCryptoError("key_index must be non-negative.")

    len_off = _macho64_vm_to_offset(arm64_slice, spec.lengths_va + key_index * 8)
    key_len = struct.unpack_from("<Q", arm64_slice, len_off)[0]
    if key_len == 0 or key_len > spec.max_key_len:
        raise KidsCryptoError(
            f"Implausible key length {key_len} at key_index={key_index}."
        )

    perm_off = _macho64_vm_to_offset(arm64_slice, spec.perm_indices_va + (key_index << 8))
    enc_off = _macho64_vm_to_offset(arm64_slice, spec.enc_bytes_va + (key_index << 7))

    out = bytearray(key_len)
    seen_positions: set[int] = set()
    for i in range(key_len):
        pos = struct.unpack_from("<H", arm64_slice, perm_off + i * 2)[0]
        if pos >= key_len or pos in seen_positions:
            raise KidsCryptoError(
                f"Invalid permutation index {pos} at step {i} (key_len={key_len})."
            )
        seen_positions.add(pos)
        out[pos] = arm64_slice[enc_off + i] ^ spec.xor_mask

    try:
        key_str = out.decode("utf-8")
    except UnicodeDecodeError as exc:
        raise KidsCryptoError(f"Decoded key is not valid UTF-8: {exc}") from exc

    return key_str, hash_matches


# ---------------------------------------------------------------------------
# CLI helpers
# ---------------------------------------------------------------------------

def infer_file_type(path: Path, explicit_type: Optional[str]) -> str:
    if explicit_type:
        return explicit_type
    inferred = FILENAME_TO_TYPE.get(path.name.lower())
    if inferred:
        return inferred
    raise KidsCryptoError(
        f"Cannot infer file type from filename {path.name!r}. "
        "Specify --type device|region|app or pass --password directly."
    )


def resolve_password(
    path: Optional[Path],
    file_type: Optional[str],
    password: Optional[str],
    binary_path: Optional[Path],
    binary_target: str,
    allow_unverified_binary: bool,
) -> tuple[str, str]:
    if password is not None:
        return password, "explicit --password"

    assert path is not None or file_type is not None
    resolved_type = (
        file_type if file_type is not None else infer_file_type(path, None)  # type: ignore[arg-type]
    )
    profile = FILE_PROFILES[resolved_type]

    if binary_path is not None:
        spec = MACHO_KEY_TABLES[binary_target]
        key, matched = extract_key_from_macho(
            binary_path,
            spec,
            profile.key_index,
            allow_hash_mismatch=allow_unverified_binary,
        )
        status = "SHA-256 verified" if matched else "UNVERIFIED build"
        return key, f"extracted key[{profile.key_index}] from {binary_path.name} ({status})"

    return (
        profile.verified_password,
        f"built-in key[{profile.key_index}] ({VERIFIED_BUILD_ID})",
    )


def cmd_inspect(args: argparse.Namespace) -> int:
    path = Path(args.file)
    b64_text = path.read_text(encoding="utf-8")
    raw = decode_base64_payload(b64_text)
    env = parse_rncryptor_v3_envelope(raw)
    inferred = FILENAME_TO_TYPE.get(path.name.lower())
    profile = FILE_PROFILES[inferred] if inferred else None

    info = {
        "file": str(path),
        "sha256": hashlib.sha256(path.read_bytes()).hexdigest(),
        "inferred_type": inferred,
        "expected_key_index": profile.key_index if profile else None,
        "memory_slot": profile.memory_slot if profile else None,
        "base64_len": len(b64_text.strip()),
        "raw_len": len(raw),
        "rncryptor_version": env.version,
        "rncryptor_options": env.options,
        "enc_salt_hex": env.enc_salt.hex(),
        "hmac_salt_hex": env.hmac_salt.hex(),
        "iv_hex": env.iv.hex(),
        "ciphertext_len": len(env.ciphertext),
        "aes_blocks": len(env.ciphertext) // AES_BLOCK_LEN,
        "hmac_sha256_hex": env.hmac_tag.hex(),
    }
    print(json.dumps(info, indent=2, ensure_ascii=False))
    return 0


def cmd_decrypt(args: argparse.Namespace) -> int:
    path = Path(args.file)
    pw, source = resolve_password(
        path,
        args.type,
        args.password,
        Path(args.binary) if args.binary else None,
        args.target,
        args.allow_unverified_binary,
    )
    b64_text = path.read_text(encoding="utf-8")
    pt_bytes = rncryptor_v3_decrypt(b64_text, pw, backend=args.backend)
    pt_text = pt_bytes.decode("utf-8")

    if args.raw:
        output_text = pt_text
    else:
        obj: Any = json.loads(pt_text)
        output_text = (
            json.dumps(obj, separators=(",", ":"), ensure_ascii=False)
            if args.compact
            else json.dumps(obj, indent=2, ensure_ascii=False)
        )

    if args.output:
        out_path = Path(args.output)
        out_path.parent.mkdir(parents=True, exist_ok=True)
        out_path.write_text(output_text + ("\n" if not args.raw else ""), encoding="utf-8")
        print(f"Decrypted {path.name} -> {out_path} ({source})", file=sys.stderr)
    else:
        print(output_text)
    return 0


def cmd_decrypt_dir(args: argparse.Namespace) -> int:
    src_dir = Path(args.directory)
    out_dir = Path(args.output_dir) if args.output_dir else None
    found = 0
    for file_path in sorted(src_dir.glob("*.plist")):
        ftype = FILENAME_TO_TYPE.get(file_path.name.lower())
        if not ftype:
            continue
        found += 1
        pw, source = resolve_password(
            file_path,
            ftype,
            args.password,
            Path(args.binary) if args.binary else None,
            args.target,
            args.allow_unverified_binary,
        )
        pt_bytes = rncryptor_v3_decrypt(
            file_path.read_text(encoding="utf-8"), pw, backend=args.backend
        )
        obj = json.loads(pt_bytes.decode("utf-8"))
        formatted = json.dumps(obj, indent=2, ensure_ascii=False)
        if out_dir:
            out_dir.mkdir(parents=True, exist_ok=True)
            dst = out_dir / (file_path.stem + ".json")
            dst.write_text(formatted + "\n", encoding="utf-8")
            print(f"[OK] {file_path.name} -> {dst} ({len(obj)} keys, {source})")
        else:
            print(f"=== {file_path.name} ({len(obj)} keys, {source}) ===")
            print(formatted)
    if found == 0:
        raise KidsCryptoError(f"No recognized com.kids.*.plist files found in {src_dir}.")
    return 0


def cmd_encrypt(args: argparse.Namespace) -> int:
    src_path = Path(args.file)
    pw, source = resolve_password(
        src_path,
        args.type,
        args.password,
        Path(args.binary) if args.binary else None,
        args.target,
        args.allow_unverified_binary,
    )
    text = src_path.read_text(encoding="utf-8")
    if args.raw:
        payload = text.encode("utf-8")
    else:
        obj = json.loads(text)
        # Matches NSJSONSerialization dataWithJSONObject:options:0 (compact JSON).
        payload = json.dumps(obj, separators=(",", ":"), ensure_ascii=False).encode("utf-8")

    b64_out = rncryptor_v3_encrypt(payload, pw, backend=args.backend)
    if args.output:
        out_path = Path(args.output)
        out_path.parent.mkdir(parents=True, exist_ok=True)
        # KidsInfoHelper writes single-line UTF-8 Base64 with no trailing newline.
        out_path.write_text(b64_out, encoding="utf-8")
        print(f"Encrypted {src_path.name} -> {out_path} ({source})", file=sys.stderr)
    else:
        sys.stdout.write(b64_out)
    return 0


def cmd_extract_keys(args: argparse.Namespace) -> int:
    bin_path = Path(args.binary)
    spec = MACHO_KEY_TABLES[args.target]
    results = {}
    for ftype, profile in FILE_PROFILES.items():
        key, matched = extract_key_from_macho(
            bin_path,
            spec,
            profile.key_index,
            allow_hash_mismatch=args.allow_unverified_binary,
        )
        results[ftype] = {
            "filename": profile.canonical_filename,
            "key_index": profile.key_index,
            "password": key,
            "length": len(key),
            "sha256_verified": matched,
        }
    print(json.dumps(results, indent=2, ensure_ascii=False))
    return 0


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(
        description=(
            "Inspect, decrypt, and encrypt KidsAutov4 com.kids.*.plist files "
            "(RNCryptor v3 + UTF-8 JSON)."
        )
    )
    sub = parser.add_subparsers(dest="command", required=True)

    p_ins = sub.add_parser("inspect", help="Inspect Base64 & RNCryptor v3 header metadata.")
    p_ins.add_argument("file", help="Path to encrypted .plist file.")
    p_ins.set_defaults(func=cmd_inspect)

    def add_key_args(p: argparse.ArgumentParser, require_type: bool = False) -> None:
        p.add_argument(
            "--type",
            choices=("device", "region", "app"),
            required=require_type,
            help="File type (auto-detected from filename when omitted for decrypt).",
        )
        p.add_argument("--password", help="Explicit RNCryptor password override.")
        p.add_argument(
            "--binary",
            help="Optional path to KidsInfoHelper or kidsdaemon Mach-O to extract key dynamically.",
        )
        p.add_argument(
            "--target",
            choices=("kidsinfohelper", "kidsdaemon"),
            default="kidsinfohelper",
            help="Which binary's VA table to use with --binary (default: kidsinfohelper).",
        )
        p.add_argument(
            "--allow-unverified-binary",
            action="store_true",
            help="Allow extracting from a binary whose arm64 SHA-256 differs from the verified build.",
        )
        p.add_argument(
            "--backend",
            choices=("auto", "cryptography", "pycryptodome", "openssl"),
            default="auto",
            help="AES-256-CBC backend (default: auto).",
        )

    p_dec = sub.add_parser("decrypt", help="Decrypt a single encrypted .plist file.")
    p_dec.add_argument("file", help="Path to encrypted .plist file.")
    p_dec.add_argument("-o", "--output", help="Write decrypted output to file instead of stdout.")
    p_dec.add_argument("--compact", action="store_true", help="Output compact JSON.")
    p_dec.add_argument("--raw", action="store_true", help="Output raw decrypted UTF-8 without JSON parsing.")
    add_key_args(p_dec)
    p_dec.set_defaults(func=cmd_decrypt)

    p_ddir = sub.add_parser(
        "decrypt-dir", help="Batch-decrypt all recognized com.kids.*.plist files in a directory."
    )
    p_ddir.add_argument("directory", help="Directory containing com.kids.*.plist files.")
    p_ddir.add_argument("-o", "--output-dir", help="Optional output directory for .json files.")
    p_ddir.add_argument("--password", help="Explicit RNCryptor password override.")
    p_ddir.add_argument("--binary", help="Optional Mach-O binary to extract keys from.")
    p_ddir.add_argument(
        "--target", choices=("kidsinfohelper", "kidsdaemon"), default="kidsinfohelper"
    )
    p_ddir.add_argument("--allow-unverified-binary", action="store_true")
    p_ddir.add_argument(
        "--backend",
        choices=("auto", "cryptography", "pycryptodome", "openssl"),
        default="auto",
    )
    p_ddir.set_defaults(func=cmd_decrypt_dir)

    p_enc = sub.add_parser("encrypt", help="Encrypt a JSON file into KidsAutov4 RNCryptor v3 format.")
    p_enc.add_argument("file", help="Input JSON (or raw UTF-8 with --raw) file.")
    p_enc.add_argument("-o", "--output", help="Output .plist file path (default: stdout).")
    p_enc.add_argument("--raw", action="store_true", help="Encrypt raw UTF-8 without JSON validation.")
    add_key_args(p_enc, require_type=False)
    p_enc.set_defaults(func=cmd_encrypt)

    p_ext = sub.add_parser(
        "extract-keys",
        help="Extract key[3] and key[30] directly from KidsInfoHelper or kidsdaemon Mach-O.",
    )
    p_ext.add_argument("binary", help="Path to KidsInfoHelper or kidsdaemon binary (universal or arm64).")
    p_ext.add_argument(
        "--target",
        choices=("kidsinfohelper", "kidsdaemon"),
        default="kidsinfohelper",
        help="Binary type (default: kidsinfohelper).",
    )
    p_ext.add_argument("--allow-unverified-binary", action="store_true")
    p_ext.set_defaults(func=cmd_extract_keys)

    return parser


def main(argv: Optional[list[str]] = None) -> int:
    parser = build_parser()
    args = parser.parse_args(argv)
    try:
        return args.func(args)
    except KidsCryptoError as exc:
        print(f"Error: {exc}", file=sys.stderr)
        return 1
    except json.JSONDecodeError as exc:
        print(f"JSON Error: {exc}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
