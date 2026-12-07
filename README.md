# KidsAutov4 Encrypted Config Files (`com.kids.*.plist`) — Cơ chế hoạt động & Công cụ giải mã

Phân tích tĩnh và công cụ giải mã / mã hóa cho 3 file cấu hình được mã hóa trong hệ sinh thái **KidsAutov4** (iOS jailbreak):

- `samples/com.kids.DeviceInfor.plist`
- `samples/com.kids.RegionInfor.plist`
- `samples/com.kids.AppDetails.plist`

> **Nguồn đối chiếu (Build Provenance)**  
> Toàn bộ địa chỉ, hàm, thông số mã hóa và bảng key trong tài liệu này được xác minh trực tiếp trên slice `arm64` trích từ gói:
> - Package: `Public_KidsAutov4_26.10.20-10+rootless_iphoneos-arm64.deb`  
>   SHA-256: `5ef29fc21f16de32b0b6c6e6906bb83b74b25d79ed26d029e7ae43f9801e8181`
> - `KidsInfoHelper` (`arm64` slice, base `0x100000000`)  
>   SHA-256: `7f0f6e6e49d3059b6b1a04df528dcbc283d10d64d40d267d7167dc150300021d`
> - `kidsdaemon` (`arm64` slice, base `0x100000000`)  
>   SHA-256: `781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09`
> - `Kids_DeviceProof.dylib` (`arm64` slice, base `0x0`)

---

## 1. Tổng quan kiến trúc

Mặc dù mang phần mở rộng `.plist`, cả 3 file trên đĩa **không phải Apple XML/Binary Property List**. Nội dung thật bên trong là **JSON UTF-8** được mã hóa bằng **RNCryptor v3** (`kRNCryptorAES256Settings`) rồi mã hóa thành chuỗi **Base64 một dòng** (không xuống dòng, không trailing newline).

Trên thiết bị iOS rootless, cả 3 file nằm tại `/var/jb/kids.MobileTemp/` (đường dẫn chuẩn hóa qua `_UgumLELOteAfXnlRrKFfcfqg` tại `0x10000ae4c`). Các ứng dụng mục tiêu bị sandbox không đọc trực tiếp file trên đĩa; thay vào đó:

```text
[/var/jb/kids.MobileTemp/com.kids.{DeviceInfor,RegionInfor,AppDetails}.plist]
        │  (Base64(RNCryptor v3(UTF-8 JSON)))
        ▼
┌─────────────────────────────────────────────────────────────────────────┐
│ KidsInfoHelper (root LaunchDaemon - class bVjCpMWpQHspuKeThwrzI3)       │
│  • Giải mã DeviceInfor & RegionInfor bằng key[3]                        │
│  • Giải mã AppDetails bằng key[30]                                      │
│  • Tự động mã hóa lại nếu file trên đĩa đang ở dạng JSON thuần          │
│  • Ghi đĩa atomic theo chu kỳ 10s (setupSaveTimer -> processSaveQueue)  │
│  • Chuyển đổi NSDictionary sang Apple Binary Plist (format 0xc8)        │
│    và ghi vào các vùng Mach Shared Memory (256 KiB / vùng):             │
│      - get_core_port -> { SpoofData, LocaleData, OriginalData }         │
│      - get_apps_port -> AppDetails                                      │
└───────────────────────────────┬─────────────────────────────────────────┘
                                │ Mach service: com.apple.services.mobilegestalt-shared
                                │ (mở quyền sandbox qua libSandy)
                                ▼
┌─────────────────────────────────────────────────────────────────────────┐
│ Injected Tweaks (Kids_DeviceProof.dylib - class umR8al9xGGllwpVyb, ...) │
│  • Xin memory entry port -> mach_vm_map                                 │
│  • Đọc 4-byte uint32 length + Binary Plist bằng mach_vm_read_overwrite  │
│  • Parse bằng NSPropertyListSerialization -> trả dữ liệu cho các hook   │
└─────────────────────────────────────────────────────────────────────────┘
```

Song song đó, `kidsdaemon` cũng nhúng cùng bộ hàm mã hóa/giải mã và bảng key giống hệt `KidsInfoHelper` để đọc/ghi trực tiếp `com.kids.DeviceInfor.plist` (backup/restore hồ sơ máy, tạo User-Agent) và `com.kids.AppDetails.plist`.

---

## 2. Cấu trúc mã hóa RNCryptor v3

Struct `_RNCryptorSettings` đọc tại `0x100053870` trong `KidsInfoHelper` (`arm64`) xác nhận toàn bộ tham số chuẩn `kRNCryptorAES256Settings`:

| Trường | Giá trị xác minh | Ý nghĩa |
| :--- | :--- | :--- |
| `algorithm` | `0` (`kCCAlgorithmAES128` + key 32B) | AES-256 |
| `blockSize` / `IVSize` | `16` / `16` | AES block 128-bit, CBC IV 16 byte |
| `options` | `1` (`kCCOptionPKCS7Padding`) | CBC + PKCS#7 padding |
| `HMACAlgorithm` / `HMACLength` | `2` (`kCCHmacAlgSHA256`) / `32` | HMAC-SHA256 (32 byte cuối) |
| `keySettings` & `HMACKeySettings` | `keySize=32`, `saltSize=8`, `PBKDF=2`, `PRF=1`, `rounds=10000`, `hasV2Password=0` | PBKDF2-HMAC-SHA1, 10.000 vòng |

Bố cục nhị phân sau khi Base64 decode:

```text
Offset   Size        Field
------   ---------   --------------------------------------------------
0        1 byte      version = 0x03
1        1 byte      options = 0x01 (password-derived key)
2        8 bytes     encSalt  (PBKDF2-HMAC-SHA1, 10000 rounds -> encKey 32B)
10       8 bytes     hmacSalt (PBKDF2-HMAC-SHA1, 10000 rounds -> hmacKey 32B)
18       16 bytes    IV       (AES-256-CBC)
34       N * 16 B    ciphertext (AES-256-CBC + PKCS#7 padded UTF-8 JSON)
end-32   32 bytes    HMAC-SHA256(hmacKey, raw[0 : end-32])
```

Quy trình tuần tự hóa trước khi mã hóa (`_Jpa6DfSgtXUC8xotdoecTP` tại `0x1000094cc`):
1. Lọc bỏ các giá trị `NSNull` trong dictionary.
2. Gọi `[NSJSONSerialization dataWithJSONObject:dict options:0 error:&err]`.
3. Chuyển sang chuỗi UTF-8, gọi `_rUHeIYYge6WUgZS7koSgowtj` (`0x100007bc4`) -> `RNEncryptor` -> `[NSData base64EncodedStringWithOptions:0]`.

---

## 3. Cơ chế làm rối mật khẩu (Key Table Obfuscation)

Cả `KidsInfoHelper` (`sub_100007fa8`) và `kidsdaemon` (`sub_1000068b4`) lưu mật khẩu trong 3 mảng hằng số tại `(__TEXT,__const)`:

- `lengths[idx]` (`uint64_t`): độ dài chuỗi khóa.
- `permIdx[idx][128]` (`uint16_t`, stride `0x100` byte): vị trí đích của từng ký tự.
- `encBytes[idx][128]` (`uint8_t`, stride `0x80` byte): byte đã XOR với `0xBE`.

Tại runtime, hàm tái tạo mật khẩu vào buffer tạm rồi xóa sạch ngay sau khi tạo `NSString`:

```c
for (size_t i = 0; i < length; i++) {
    buf[permIdx[idx][i]] = encBytes[idx][i] ^ 0xBE;
}
buf[length] = '\0';
NSString *password = [NSString stringWithUTF8String:buf];
bzero(buf, length);
free(buf);
```

### Địa chỉ bảng const (unslid `arm64` VA)

| Binary | `lengths` VA | `permIdx` VA | `encBytes` VA |
| :--- | :--- | :--- | :--- |
| `KidsInfoHelper` | `0x10004f848` | `0x10004f990` | `0x100052290` |
| `kidsdaemon` | `0x100123b60` | `0x100123ca8` | `0x1001265a8` |

### Ánh xạ khóa của 3 file

| File | Hàm đọc/ghi trong `KidsInfoHelper` | Key index | Mật khẩu đã xác minh | Base64 / Raw / Ciphertext (mẫu) |
| :--- | :--- | :---: | :--- | :--- |
| `com.kids.DeviceInfor.plist` | `_uFkr4BeQ6wya1TSE57` (`0x100008330`) / `_FjFljfnCR6DAFPs1lu6J` (`0x100007e6c`) | `3` | `buQlq-WRare$-3lg65_` | 4676 B / 3506 B / 3440 B |
| `com.kids.RegionInfor.plist` | `_uFkr4BeQ6wya1TSE57` (`0x100008330`) / `_FjFljfnCR6DAFPs1lu6J` (`0x100007e6c`) | `3` | `buQlq-WRare$-3lg65_` | 496 B / 370 B / 304 B |
| `com.kids.AppDetails.plist` | `_nIYu4mIqOfuLDb2dAbYuV` (`0x100008494`) / `_odu3QqD1Fx3GBdf9` (`0x100008174`) | `30` (`0x1e`) | `3wQ:H9@]}eV1>8jB0vbV` | 2904 B / 2178 B / 2112 B |

---

## 4. Vòng đời đọc/ghi, Mach IPC, Shared Memory và Darwin Notifications

### 4.1. Đọc file & tự động migrate định dạng
- `DeviceInfor` (`sub_10003875c`) và `RegionInfor` (`sub_100038b24`) gọi `+[jMgNoGPwtvd5qkl7NY handleFileContentAtPath:error:]` (`0x100022474`):
  - Nếu nội dung file parse trực tiếp được thành JSON `NSDictionary` (dạng plaintext cũ), `KidsInfoHelper` nạp vào RAM rồi **tự động mã hóa lại bằng key index `3` và xếp hàng ghi đè xuống đĩa**.
  - Nếu là chuỗi `NSString` Base64, daemon giải mã bằng key index `3`.
- `AppDetails` (`sub_10003720c`) đọc bằng `_content_JBFile_AtPath` (`0x10000af30`), chỉ giải mã khi kết quả là `NSString` (key index `30`), ngược lại trả về dictionary rỗng.

### 4.2. Ghi đĩa theo hàng đợi chu kỳ 10 giây
- Mọi bản lưu đều qua `enqueueSaveTask:toPath:` (`0x10003170c`) trên serial queue `com.apple.services-kStore`.
- Timer `setupSaveTimer` (`0x1000315e8`, interval `0x2540be400` ns = **10 giây**, leeway 1 giây) gọi `processSaveQueue` (`0x1000317e4`) để ghi `writeToFile:atomically:YES encoding:NSUTF8StringEncoding`.

### 4.3. Shared Memory & Mach IPC
- `KidsInfoHelper` đăng ký Mach service `com.apple.services.mobilegestalt-shared` (`sub_100030aec`).
- Handler `rFquj0eZpeOvFoj1tidUm:` (`0x1000358b8`) trả về Mach memory entry port ứng với 4 lệnh:
  - `get_core_port` -> vùng nhớ `0x40000` (256 KiB) chứa dictionary `b3d8871e8081288` gồm 3 key giải mã XOR: `"SpoofData"`, `"LocaleData"`, `"OriginalData"`.
  - `get_apps_port` -> vùng nhớ `0x40000` (256 KiB) chứa dictionary `dc7c356af002c62` (`com.kids.AppDetails.plist`).
  - `get_motion_port`, `get_extra_port` -> dữ liệu chuyển động và `com.kids.ExtrasParameters.plist`.
- Định dạng trong RAM (`internal_Write_Dictionary:toAddr:withsize:` tại `0x100037714`):
  - 4 byte đầu: `uint32_t length` (little-endian).
  - `length` byte tiếp theo: **Apple Binary Plist** (`NSPropertyListBinaryFormat_v1_0`, format `0xc8`).
- Client phía tweak (`Kids_DeviceProof.dylib`, `-[umR8al9xGGllwpVyb ugjNmHMvRu0B4xj7:xSs2vvNbogkSGfVoXeCq4RGC:]` tại `0x2841c`) đọc 4 byte độ dài bằng `mach_vm_read_overwrite`, kiểm tra giới hạn, đọc payload binary plist rồi giải tuần tự bằng `NSPropertyListSerialization`.
- Ngoài ra `KidsInfoHelper` đăng ký `CrossOverIPC` center `com.kids.ProxyIPC` (`MyAppDetails`, `MyProxyInfo`) và các message như `deviceInfo`, `regionInfo`, `UpdateInfoSpoof`, `UpdateValueForKey`.

### 4.4. Darwin Notifications đồng bộ dữ liệu (`RvdUNMEKdklpKFciqLT` @ `0x100036c00`)
- `com.kids.Anna/InforReloader`: nạp lại `com.kids.DeviceInfor.plist` và ghi lại `CoreData` vào shared memory.
- `com.kids.notify/reloadAppListVerions`: nạp lại `com.kids.AppDetails.plist`.
- `com.apple.services.notify-shared`: chờ 7 giây (`0x1a13b8600` ns) rồi chạy `sub_1000373c8` để ghi `AppDetails` vào shared memory và chèn thêm `"unique_key_index": 5` khi mã hóa lưu lại `com.kids.AppDetails.plist`.
- `com.apple.Notification-launchd-rejected`: được `KidsInfoHelper` phát ra sau khi `writeAppDetailsDataToMemory` cập nhật xong vùng nhớ `get_apps_port`.

---

## 5. Schema thực tế đã giải mã từ 3 file mẫu

| File mẫu | Số key | Nội dung chính |
| :--- | :---: | :--- |
| `samples/com.kids.DeviceInfor.plist` | 93 | Hồ sơ phần cứng/OS giả lập (`SpoofData`): `DeviceGeneration`, `ProductType`, `HardwareModel`, `OSVersion`, `OSBuildVersion`, `DarwinKernel`, `SerialNumber`, `DeviceUDID`, `DeviceIDFA`, `DeviceIDFV`, `IOPlatformUUID`, `UniqueChipID`, `DeviceToken`, CPU/GPU/WebGL (`CPUFamily`, `CPUCore`, `PhysicalMemory`, `MetalFeatureSet`, `WebGLInfo`, `NoiseSeed`, `NoiseIntensity`), màn hình/pin/lưu trữ, mạng (`EthernetMacAddress`, `BluetoothAddress`, SSID/BSSID, IPv4/IPv6 LAN/Cellular/awdl0), `UserAgent`/`UserAgentApp`. |
| `samples/com.kids.RegionInfor.plist` | 13 | Cấu hình vùng/ngôn ngữ/nhà mạng/GPS (`LocaleData`): `AppleLocale`, `AppleLanguages`, `ISOCountryCode`, `RegionCode`, `RegionInfo`, `TimezoneName`, `CarrierName`, `MobileCountryCode`, `MobileNetworkCode`, `Fake4G`, `GPSEnable`, `GPSLatitude`, `GPSLongitude`. |
| `samples/com.kids.AppDetails.plist` | 22 | Bản đồ `bundle_id` -> `{ "bundle_id": "...", "appstore": 1, "app_white_list": true }` dùng để xác định app áp dụng spoof và hook AppStore (`appFakeList`, `isTargetAppSpoofVersion:`, `appVersionFromBundleID:`). |

---

## 6. Cách sử dụng `kids_crypto.py`

Yêu cầu Python 3.9+ cùng **một trong ba** backend AES-256-CBC: `cryptography` (khuyên dùng), `pycryptodome`, hoặc `openssl` CLI trong `PATH`.

```bash
# (Tùy chọn nếu chưa có openssl CLI)
pip install -r requirements.txt

# 1. Xem metadata header RNCryptor v3 (không cần giải mã)
python3 kids_crypto.py inspect samples/com.kids.RegionInfor.plist

# 2. Giải mã từng file (tự nhận diện loại file theo tên)
python3 kids_crypto.py decrypt samples/com.kids.RegionInfor.plist
python3 kids_crypto.py decrypt samples/com.kids.DeviceInfor.plist -o device.json
python3 kids_crypto.py decrypt samples/com.kids.AppDetails.plist -o apps.json

# 3. Giải mã hàng loạt cả thư mục
python3 kids_crypto.py decrypt-dir samples/ -o decrypted/

# 4. Mã hóa lại file JSON sang đúng định dạng RNCryptor v3 + Base64 một dòng
python3 kids_crypto.py encrypt device.json --type device -o com.kids.DeviceInfor.plist
python3 kids_crypto.py encrypt region.json --type region -o com.kids.RegionInfor.plist
python3 kids_crypto.py encrypt apps.json --type app -o com.kids.AppDetails.plist

# 5. Tự trích xuất lại key[3] và key[30] trực tiếp từ binary KidsInfoHelper hoặc kidsdaemon
python3 kids_crypto.py extract-keys /path/to/KidsInfoHelper --target kidsinfohelper
python3 kids_crypto.py extract-keys /path/to/kidsdaemon --target kidsdaemon
```

### Lưu ý khi dùng với build khác
Các mật khẩu mặc định và địa chỉ bảng key trong `kids_crypto.py` chỉ được xác minh cho build `Public_KidsAutov4_26.10.20-10+rootless_iphoneos-arm64.deb`. Với build khác, nếu bảng key thay đổi, HMAC-SHA256 sẽ báo lỗi rõ ràng thay vì trả dữ liệu rác; khi đó cần kiểm tra lại VA của 3 mảng const (`lengths`, `permIdx`, `encBytes`) trong hàm `sub_100007fa8` (caller của `RNEncryptor`/`RNDecryptor`) hoặc truyền `--password` trực tiếp.

---

## Phân tích toàn bộ KidsDev Repo & Mã giả C (`REA 7.0.0 + Ghidra 12.2`)

- **Báo cáo kiến trúc toàn bộ repo** (`58` stanza `.deb`, `20` Package ID, `16` binary `arm64`, `69` REA Evidence ID, bảng ánh xạ giải obfuscate `Anna_*`, HTTP API `:16688`, TCP `:2702`, Mach IPC/SHM, `libSandy`, `JetsamCTL` re-mod): [`REPORT.md`](./REPORT.md)
- **Cây mã giả C dịch ngược bằng REA + Ghidra 12.2** (`99` file `.c`, `2,050` hàm nghiệp vụ non-DRM của `Public_KidsAutov4`, `com.iosapp.kidschanger`, `com.kids.utilities`, đã loại trừ thư viện 3rd-party và phần auth/DRM/cookie/SSL-bypass): [`decompiled/README.md`](./decompiled/README.md) & [`decompiled/manifest.json`](./decompiled/manifest.json)
- **Cây mã nguồn C# dịch ngược `Kids_DeviceManager v4.3.61` bằng REA 7.0.0 + ILSpyCmd 9.1** (`484` file `.cs` đã khôi phục chuỗi Obfuscar inline cho `AirPlay.Core2` + `Kids_DeviceManager`, đã loại trừ phần DRM/auth/cookie/captcha/account-farming): [`decompiled_kdm_v4.3.61/README.md`](./decompiled_kdm_v4.3.61/README.md) & [`decompiled_kdm_v4.3.61/manifest.json`](./decompiled_kdm_v4.3.61/manifest.json)
