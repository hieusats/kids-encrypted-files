# Báo Cáo Reverse Engineering Toàn Bộ Repo `KidsDev Repo` Bằng REA 7.0.0 + Ghidra 12.2

> [!NOTE]
> **Mục tiêu phân tích**: Toàn bộ repository APT/Cydia tại ``KidsDev Repo`` (`58` stanza trong ``Packages``, `20` Package ID, `3` suite độc quyền với `16` binary Mach-O `arm64`, cùng `17` nhóm gói phụ trợ jailbreak).
> **Công cụ xác minh**: **REA 7.0.0** (``rea``) + **Ghidra 12.2** (Temurin JDK `25.0.5.1+2`) tạo ra **69 REA Evidence ID** chuẩn (`32` static hardening/initializer + `37` Ghidra 12.2 decompile trên `36` địa chỉ hàm duy nhất), kết hợp parser Mach-O `arm64` chained-fixup tại ``macho_inspect.py`` và ``disasm_annot.py``.
> **Giới hạn phạm vi**: Báo cáo cố ý không trích xuất key/cơ chế kiểm tra bản quyền (`Kids_Authenticate.plist`, lớp `L8ikEoKl7DGpRSNqboZdYv`, `TokenManager`) và không đi sâu/viết script trích xuất cookie (`CookieManagerTweak`).

---

## 1. Tổng Quan Kiến Trúc Hệ Sinh Thái Repo

Repository là một APT/Cydia repo iOS jailbreak (`Origin: KidsDev Repo`, `Version: 4.0`, tạo index qua ``update.sh`` dùng `dpkg-scanpackages -m ./debs`). Hệ thống xoay quanh **3 suite độc quyền** (tác giả **Cường Trần / KidsDev91 / Kids91**) hỗ trợ đồng thời 3 mô hình jailbreak (**Rootful** `iphoneos-arm`, **Rootless** `/var/jb` `iphoneos-arm64`, **RootHide** `/rootfs` `iphoneos-arm64e`):

1. **`com.kidsautopro.kidsauto` (`Public_KidsAutov4`, mới nhất `26.10.20-10+rootless`)**: Lõi tự động hóa, spoof thiết bị/vị trí/mạng, sao lưu–khôi phục dữ liệu ứng dụng (RRS), cài/resign IPA, đăng nhập App Store và proxy chaining. Gồm `3` LaunchDaemon root, `4` tweak MobileSubstrate, `2` thư viện dùng chung (`/usr/lib`), `5` profile `libSandy` và `3` ruleset chống phát hiện jailbreak.
2. **`com.iosapp.kidschanger` (`iOS Kids Changer`, mới nhất `4.1.9+rootless`)**: Ứng dụng GUI hiện đại điều khiển `KidsAutov4` qua HTTP REST API (`http://localhost:16688`), kèm `subdaemon` và `KidsExtensions.dylib`. **Điểm đặc biệt**: build này không obfuscate tên lớp dùng chung `Anna_*`, cho phép ánh xạ ngược chính xác các lớp bị obfuscate trong `KidsAutov4`.
3. **`com.kids.utilities` (`Kids Utilities`, mới nhất `25.12.2+rootfull`)**: Thế hệ cũ (rootfull iOS 12–15, xung đột trực tiếp với `com.iosapp.kidschanger`), dùng PreferenceBundle trong Settings (`KidsSettings.bundle`) + app `KidsChanger.app` + `KidsUtilsDaemon` + `KidsSB.dylib`.

```mermaid
flowchart TD
    UI["iOSKidsChanger.app (UIKit GUI)"] -->|"HTTP GET :16688 (21 routes)"| KD["kidsdaemon (root, GCDWebServer :16688 + TCP :2702)"]
    PC["Desktop / Remote Controller"] -->|"Raw TCP :2702 (VAN7SbuPNrc1uT8j)"| KD
    UI -->|"Darwin Notify (restartSB / resetsudopassword)"| SUB["subdaemon (root)"]
    UI -->|"com.kidsapp.prefs.plist + settingsChanged"| KEXT["KidsExtensions.dylib (SB / Safari / WebKit)"]

    KD -->|"CrossOverIPC / Darwin Notify"| KIH["KidsInfoHelper (root, Mach: com.apple.services.mobilegestalt-shared)"]
    KD -->|"ldid -S RawEntitlements.plist + launchctl reload"| DH["DaemonHelper (root, Mach: com.apple.ipc-services.DaemonHelper)"]
    KD -->|"CrossOverIPC: com.kids.jetsamlisten"| JCTL["JetsamCTL Re-Mod (root, memorystatus_control)"]
    KD -->|"CrossOverIPC: com.kids.airplaycontroller / message-results"| KTH["KidsTweakHelper.dylib (UIKit / SB / WebKit)"]
    KD -->|"CrossOverIPC: AppleLoginEngine"| ASU["AppstoreUtils.dylib (appstored / installd / AppStore)"]

    KIH -->|"4x 256 KiB Mach Shared Memory (via libSandy)"| KDP["Kids_DeviceProof.dylib (~48 HookKit groups)"]
    KIH -->|"RNCryptor v3 JSON + Apple Plists + *_Fake.plist"| TEMP["/var/jb/kids.MobileTemp/"]
    KTH -->|"dlopen + HookKit (connect/sendto/gethostbyname...)"| EXT["libextendc.dylib (ProxyChains-ng -> /var/jb/etc/redirections.conf)"]
    AF["Kids_AutoFLEX.dylib (FLEX + AutoFLEX)"] -.->|"UIKit (Preferences / AppStore apps)"| KD
```

---

## 2. Inventory Toàn Bộ 58 Gói `.deb` Trong Repo

### 2.1. Ba Suite Độc Quyền (21 file `.deb` — Cấu Trúc Đồng Nhất 100% Giữa Các Bản)

Kiểm tra `tar -tf` toàn bộ 21 `.deb` sau khi chuẩn hóa tiền tố `/var/jb/` xác nhận **mọi phiên bản cũ và mọi biến thể Rootful / Rootless / RootHide của cùng một suite đều có danh sách file giống hệt nhau (`+0 -0`)**:

| Package ID | Tên | Bản phân tích chính | Các bản/biến thể có trong ``debs/`` | Số file (chuẩn hóa) |
|---|---|---|---|---:|
| `com.kidsautopro.kidsauto` | KidsAuto v4 | `Public_KidsAutov4_26.10.20-10+rootless_iphoneos-arm64.deb` | `26.09.09` (rootfull/less/hide), `26.10.13` (less/hide), `26.10.14` (less/hide), `26.10.20` (less/hide) | 41 |
| `com.iosapp.kidschanger` | iOS Kids Changer | `com.iosapp.kidschanger_4.1.9+rootless_iphoneos-arm64.deb` | `4.1.5` (full/less/hide), `4.1.7` (less/hide), `4.1.9` (full/less/hide) | 37 |
| `com.kids.utilities` | Kids Utilities | `com.kids.utilities_25.12.2+rootfull_ios15.deb` | `25.06.27~checkra1n`, `25.07.22-2~rootfull`, `25.12.1+rootfull_ios14`, `25.12.2+rootfull_ios15` | 63 |

### 2.2. 17 Package ID Phụ Trợ (37 file `.deb`) & Các Bản Re-Mod Của KidsDev91

Trong 17 dependency jailbreak đi kèm, phát hiện **5 nhóm được tác giả Cường Trần / KidsDev91 build lại hoặc re-mod** trực tiếp:

- **`com.simpzan.jetsamctl`** (`1.3+{rootfull,rootless,roothide}`, *Author: `Samuel Zhang - KidsDev91 (Re-Mod)`*): Không chỉ là CLI `jetsamctl` gốc mà đã được re-mod thành **LaunchDaemon chạy nền** (`com.simpzan.jetsamctl.plist` -> `/var/jb/usr/bin/JetsamCTL`), link `@rpath/libCrossOverIPC.dylib`, lớp `JetsamManager` lắng nghe kênh IPC **`com.kids.jetsamlisten`** message **`setupPriority`** (`limit`, `priority`) và gọi trực tiếp `_memorystatus_control` (`setHighWaterMarkForPid:limit:`, `setPriority:forPID:`) để nâng hạn mức RAM/ưu tiên cho `kidsdaemon` và các tiến trình con.
- **`cm90.crossoveripc`** (`1.3.2+roothide`, *Maintainer: `@CrazyMind90 - Mod by KidsDev91`*): Build tương thích RootHide cho thư viện IPC chủ lực của cả hệ thống.
- **`me.jjolano.fmwk.hookkit`**, **`me.jjolano.fmwk.modulous`**, **`me.jjolano.fmwk.rootbridge`**, **`me.jjolano.hkmodule.substitute`**: Các bản *`Mod by Cường Trần (Kids)`* / *`Stable with KidsAuto`* cho iOS 13.7–14.5 rootfull, rootless và roothide.
- **Các dependency chuẩn còn lại**: `com.ex.substitute` (`2.3.1`), `me.jjolano.hkmodule.ellekit` (`1.0.7-1`, `1.0.8`), `com.opa334.libsandy` (`1.1.4`), `com.opa334.altlist` (`1.0.11`), `com.muirey03.cr4shed` (`4.3.0`), `com.muirey03.libmryipc` (`2.0.1`), `com.rpetrich.rocketbootstrap` (`1.1.0~libhooker2`), `com.saurik.substrate.safemode` (`0.9.6005`), `org.coolstar.libhooker` (`0.0.1.1`), `preferenceloader` (`2.2.6-11+debug`, `2.2.8`), `ws.hbang.common` (`2.0-29`).

---

## 3. Bảng Kiểm Chứng 16 Binary `arm64` & REA Static Hardening / Initializers

Mọi binary ship trong cả 3 suite đều là Mach-O universal FAT (`arm64` + `arm64e` PAC00). REA `inspect-binary-hardening` và `inspect-native-initializers` đã chạy trên toàn bộ 16 slice `arm64` trích xuất tại ``decompiled/``:

- **Hardening chung của cả 16/16 binary**: `encrypted=disabled` (không FairPlay), `code_signature_present=enabled` (ad-hoc/ldid), `stack_protector=enabled`, `allow_stack_execution=disabled`, `no_heap_execution=disabled`, `restrict_segment=disabled`; toàn bộ 7 executable đều bật `pie=enabled`.

| Suite | Binary (`arm64` slice) | Size (B) | Slice SHA-256 (rút gọn 16 hex) | REA Hardening Evidence | REA Initializers Evidence | `__init_offsets` / `LC_MAIN` |
|---|---|---:|---|---|---|---|
| KidsAutov4 | `kidsdaemon` | 1,831,568 | `781ffcdec1a20000` | `ev_2036b80080a01720...` | `ev_08fab2a2a9b02e82...` | `LC_MAIN=0x1000219b8` |
| KidsAutov4 | `KidsInfoHelper` | 561,392 | `7f0f6e6e49d3059b` | `ev_4469ceffd2f4e355...` | `ev_1e325f4b8cc5b63a...` | `LC_MAIN=0x100040bd0` |
| KidsAutov4 | `DaemonHelper` | 112,384 | `afa38807a7c8e11b` | `ev_f4ba51590400da93...` | `ev_315f76c779b17ab4...` | `LC_MAIN=0x100009da0` |
| KidsAutov4 | `Kids_DeviceProof.dylib` | 892,816 | `d3cd7e5ae6ca9077` | `ev_3fcfed9db4925fc4...` | `ev_784de39186651a3d...` | `0x43f58, 0x54764, 0x6d270, 0x70070, 0x70ccc` |
| KidsAutov4 | `KidsTweakHelper.dylib` | 588,960 | `7dd60879844b53e0` | `ev_62f3d81b8cfd6751...` | `ev_f7cb15e9e96e390e...` | `0x371cc, 0x390f4, 0x3c780` |
| KidsAutov4 | `AppstoreUtils.dylib` | 377,024 | `60587b472d0743d9` | `ev_b1b0b546d1015a93...` | `ev_fa66bf32988b2bb0...` | `0x1fbe8, 0x21874, 0x2188c` |
| KidsAutov4 | `Kids_AutoFLEX.dylib` | 1,582,592 | `be9332153d601f2c` | `ev_362c4e8cf9fbf9f4...` | `ev_801ffd8d7b333ee8...` | `0x208a0, 0x4baac, 0x68960, 0x74b28, 0x74b60` |
| KidsAutov4 | `libMessageHelper.dylib` | 108,832 | `6446327526b53f68` | `ev_f1a9774a46501e7d...` | `ev_1290ba446e890b25...` | *(none)* |
| KidsAutov4 | `libextendc.dylib` | 72,944 | `8f3fc011f434a08c` | `ev_1e4ef46dc9bb9044...` | `ev_47a6d41a4ba19dd1...` | `0x5920` |
| iOSKidsChanger | `iOSKidsChanger` | 296,640 | `26d3d08d806a1d8c` | `ev_ecf63b44ef9511a4...` | `ev_8bf68161e7d653a3...` | `LC_MAIN=0x100004044` |
| iOSKidsChanger | `subdaemon` | 110,896 | `d884aad7054c31fa` | `ev_94bffc3db06b67b5...` | `ev_e2f7c363ed8bcf0c...` | `LC_MAIN=0x100009f7c` |
| iOSKidsChanger | `KidsExtensions.dylib` | 309,440 | `9409e40b3e79576b` | `ev_6c35ae59e75df435...` | `ev_f9475e8935aa8630...` | `0x234b0` |
| KidsUtilities | `KidsChanger` | 475,488 | `f7958a17ee4a3da5` | `ev_6953dcb109a17088...` | `ev_5a4a9cfaa1455a00...` | `LC_MAIN=0x100004698` |
| KidsUtilities | `KidsUtilsDaemon` | 112,880 | `168650558867a776` | `ev_8fb953cfa792d716...` | `ev_04e1e1d2bd891cd9...` | `LC_MAIN=0x10000815c` |
| KidsUtilities | `KidsSB.dylib` | 175,552 | `9a684e0b628a52e7` | `ev_5a815d1481bd8bbc...` | `ev_504e04486b305acc...` | `0x602c, 0xb4d8` |
| KidsUtilities | `KidsSettings` | 475,728 | `dcdd52e256a3f604` | `ev_29c38a9b4da86e04...` | `ev_22e3771628b08b68...` | *(NSPrincipalClass: `KidsUtilsRootListController`)* |

*(Toàn bộ JSON đầy đủ của 32 REA static Evidence được lưu tại ``decompiled/``.)*

---

## 4. Ánh Xạ Giải Obfuscate Tên Lớp (`KidsExtensions.dylib` -> `KidsAutov4`)

Bằng đối chiếu tập selector giữa bản build không obfuscate `KidsExtensions.dylib` và các binary `KidsAutov4`, xác nhận 100% lớp tiện ích dùng chung ("Anna" framework) cùng các lớp nghiệp vụ bị đổi tên:

| Tên lớp bị obfuscate (`KidsAutov4`) | Tên gốc / Vai trò xác minh | Số method | Bằng chứng khớp |
|---|---|---:|---|
| `AqzAVyeiDOK5E26prdiHnC8` | **`Anna_Stopwatch`** | 2 | 2/2 selector trùng (Jaccard `1.00`) |
| `DBeY69enMgnnhopO3` | **`Anna_SQLCommand`** | 9 | 9/9 selector trùng (`clear_CachesTCC`, `cleanSiriAnalyticsDatabase:`, ...) |
| `ei3p3ulwtB9D8QDVJ00FwXs` | **`Anna_Logger`** | 22 | 22/22 selector trùng (Jaccard `1.00`) |
| `iu1Qt6p7He6ZeroY4oem` | **`Anna_TeleReporter`** | 11 | 7/11 selector trùng (`initWithBotToken:chatID:`, `bot_ReportingbyString:`, ...) |
| `qELy5VAkGo4nd35wgqD` | **`UI_Utilities`** | 28 | 21/28 selector trùng (`showToast:duration:`, `dumpAllViewportObjectsToJSON:`, `captureCurrentWindow`, ...) |
| `y4cEY6vyuRuwzvNQum` | **`Anna_ShareUtils`** | 64 | 51/64 selector trùng (`configJetsamWithSize:`, `respringDevice`, `getOriginalDefaultGateway`, ...) |
| `XdDblg0wKba20PgSt4kCy` | **`Anna_FShield`** | 1 | 1 class method (`WtcRn6fGZQYCbPiihAUwU` ↔ `+startProtectionLoop`) gọi trong `JC0iTSf04XcICz7cDi::init` |
| `JC0iTSf04XcICz7cDi` | Core daemon controller (`kidsdaemon`) | 192 | Khởi tạo trong `kidsdaemon::entry` (`ev_afa4cd1683a1421d...`) |
| `iMnjeAnYpWXERCpD5AiQ` | HTTP REST server wrapper (`GCDWebServer`, port `16688`) | 16 | Decompile `setupRoutes` (`ev_e04f67043cd130ab...`) & `FUN_10007aad8` (`ev_896c665f0920b140...`) |
| `VAN7SbuPNrc1uT8j` | Raw TCP automation server (`CFSocket`, port `2702`) | 13 | Decompile `startOnPortv2:` (`ev_338e5b27971824cf...`), gọi với `0xa8e` (`ev_9556456aa57460b1...`) |
| `uYg1GBcNWY4u2EQrbiZDE` / `wTrgEwQ4MPd5N2SUi` | Stream framing & packet writer cho TCP `:2702` | 22 / 4 | `processAccumulatedData_v2`, `hidExecutionQueue`, `Anna_SendRawPacketWithType:` |
| `XZ4wk8R7QP9bcakUtwVc` | Virtual HID engine (touch / swipe / keyboard / mouse) | 46 | `init_NewHIDClient`, `v3_SendTouchEventatX:atY:aClick:`, `hid_PostKeyEvent:` |
| `QZahxYzFNkwijEr1g` | Entitlements extractor & `ldid` re-signer cho `DaemonHelper` | 10 | Decompile `resignDaemonWithNewEntitlements` (`ev_095b7b010de0f749...`) |
| `z6DsBZmfMSE3Lst5` / `H9Da0FAK72NORI8P5zrFsRzG` | RRS Backup engine / RRS Restore engine | 58 / 45 | `backupApplicationDataForBundles:`, `_restoreAppContainers:fromOrigPaths:` |
| `qVuZpkLvdBNj8Jf1yjM` | App & System Wipe engine (`AnnaWipe`) | 64 | `cleanTargetBundleId:`, `ResetIDFA`, `tasks_CleaningKeychains` |
| `E1F1Xa3mxL6rbNmIZ` | Async filesystem copy/tar/wipe + LSD helper | 67 | `copyFolderWithTar:`, `removeLSDForApplications:`, `Anna_FastRemoveItemsAtFolder:` |
| `AU6EVQKyPgDcJnhLxvyuaQwD` | Root filesystem / shell / posix_spawn / app container utils | 50 | `posixSpawnWithArgs:`, `_securelyWipeFileOrDir:`, `getInstalledApps` |
| `pngPJ211TMqcDTaY7xYEP` | TCP file transfer client cho upload/download RRS (`GCDAsyncSocket`) | 42 | `connectToServer:onPort:`, `RRSBeforeUpload:`, `downloadsRRS:` |
| `RvSWmUY9SjxzJZtl9A0PE` | Region/IP geolocation generator | 3 | `fetchIPDataWithAddress:`, `generateFakeRegionDataFromIP:` |
| `XuJAsYRaGM5g8uK7rdSSfPqG` | Keychain entitlements & captcha helper | 17 | `dumpKeychainEntitlements`, `Anna_PrepareKeychainsEntitlements:`, `GetCaptcha:` |
| `RyX8wlHgr2jhChgROSqco8` | Accessibility / UI hierarchy dumper theo PID | 4 | `dumpUIByPID:`, `serializeNode:withHandle:depth:` |
| `bVjCpMWpQHspuKeThwrzI3` | Shared-memory & Mach service broker (`KidsInfoHelper`) | 85 | `writeCoreDataToMemory`, `writeAppDetailsDataToMemory`, `commonReturnPort:` |
| `jMgNoGPwtvd5qkl7NY` / `jEB3dOZGETOMHsXRHB9ZRba` | Fake Apple plist generator & Locale/Device/IMSI synthesizer | 10 / 5 | `Generate_AllSpoofPlistsWithInfo:`, `preparedDeviceDictFromDeviceData:` |
| `umR8al9xGGllwpVyb` | Shared-memory reader & spoof accessor (`Kids_DeviceProof.dylib`) | 197 | Đọc 4 vùng Mach SHM qua `mach_vm_read_overwrite`, cung cấp ~160 getter spoof |
| `K4dJxu9TsuDoiMtez9` | AirPlay mirroring controller (`KidsTweakHelper.dylib`) | 21 | `com.kids.airplaycontroller`, `isSystemMirroringActive`, `performBridgeAndConnect:` |
| `KtuwJuJP5erAOFPG` | Mach port IPC client/server wrapper (`libMessageHelper.dylib`) | 26 | Decompile `initWithServiceName:dDqgEMteeDN0Jm2y8OIiCuQ:` (`ev_972d0b52abca8d4d...`) |

---

## 5. Phân Tích Chi Tiết Suite 1: `Public_KidsAutov4` (`26.10.20-10+rootless`)

### 5.1. Maintainer Scripts, LaunchDaemons, `libSandy` và `Rulesets`

- **Migration & Bootstrap (``postinst``)**: Tự nhận diện RootHide (`/rootfs/bin/ps`), Rootless (`/var/jb/usr/bin/sh`), hoặc Rootful; di chuyển dữ liệu cũ từ `/private/var/mobile/Library/com.apple.mobiletmp`, `KidsAutoRRS`, `com.kidsautopro.deviceinfo.plist` và `/private/var/mobile/Media/Applications` sang `${JB_ROOT}/kids.MobileTemp/` (`KidsRRS`, `IPAApplications`, `com.kids.DeviceInfor.plist`), xóa `com.kids.AppDetails.plist` & `Kids_Authenticate.plist` cũ, rồi bootstrap tuần tự 3 LaunchDaemon: `DaemonHelper` -> `KidsInfoHelper` -> `kidsdaemon`.
- **3 Root LaunchDaemons**:
  - `com.kidsautopro.kidsdaemon.plist` (`/var/jb/usr/bin/kidsdaemon`, `JetsamMemoryLimit: 5000`, `Interactive`, `KeepAlive: true`)
  - `com.kids.KidsInfoHelper.plist` (`/var/jb/usr/bin/KidsInfoHelper`, `Interactive`, `NSRunningFromLaunchd: 1`)
  - `com.kids.DaemonHelper.plist` (`/var/jb/usr/local/bin/DaemonHelper`, `JetsamMemoryLimit: 16`, `Background`)
- **5 Profile `libSandy` (`AllowedProcesses: ["*"]`)**:
  - `DeviceInfo_FileAccess.plist`: cấp quyền `read-write` `/var/jb` và `mach-lookup` tới `com.apple.services.mobilegestalt-shared` & `cy:rbs:com.apple.services.mobilegestalt-shared`.
  - `kidsdaemon_FileAccess.plist`: cấp `read` `/` và `read-write` `/var`, `/private/var/db/timezone/localtime`, `SystemConfiguration/preferences.plist`, `.GlobalPreferences*.plist`.
  - `KidsProxy_FileAccess.plist`: cấp `read-write` `/` (khi chưa tồn tại `/etc/redirections.conf` hoặc `/var/jb/etc/redirections.conf`).
  - `TweakHelper_Settings.plist`: cấp `read-write` `/`, `/var/mobile/Media/DCIM`, `MousePointer.png` và `mach-lookup` `com.apple.services.mobilegestalt-shared`.
  - `VCam_FileAccess.plist`: cấp `read-write` `/private/var/tmp/temp.mov` (nguồn video cho virtual camera).
- **Rulesets & PreferenceLoader**: Đóng gói nguyên bộ ruleset chống phát hiện jailbreak của **Shadow** (`Author: jjolano`: `StandardRules.plist`, `JailbreakMisc.plist`, `dpkgInstalled.plist`) và file cấu hình chuột `Mouse.plist` + `MousePointer.png` (gốc `jp.ashikase.mousesupport` / `ch.ringwald.btc-mouse`).

### 5.2. `kidsdaemon` — Trung Tâm Điều Phối, HTTP REST `:16688`, Raw TCP `:2702` & CLI

- **Entry (`0x1000219b8`, REA Ghidra `ev_afa4cd1683a1421d8c14b3af8e49a1ad4c00eb83f67f49c69de72d5ed0797782`)**:
  - Gọi `setuid(0)`, `setgid(0)`.
  - Nếu `argc < 3`: khởi tạo `JC0iTSf04XcICz7cDi` và chạy `CFRunLoopRun()`.
  - Nếu `argc >= 3`: chạy chế độ CLI một lần với **20 subcommand** quan sát được trong pseudocode: `InputKB`, `FakeDevice`, `FakeOther`, `WipeApp_Luna`, `BackupApp`, `T503xy9MnBvZMAgK`, `BackUpAppLite`, `RestoreAppLite`, `FixRRSError`, `capture`, `Appstore`, `textfull`, `FLEXON`, `FLEXOFF`, `RunCMD`, `GetCMDResponse`, `Gmail`, `VPN`, `GetInfo`, `TestMove`.
- **Khởi tạo daemon (`JC0iTSf04XcICz7cDi::init` @ `0x1000234b8`, `ev_624ff21f0fca98b7...` & block `0x10002358c`, `ev_9556456aa57460b1...`)**:
  1. Gọi `_libSandy_applyProfile("kidsdaemon_FileAccess")`.
  2. Gửi yêu cầu nâng Jetsam cho chính nó (`size=0x200` / 512 MB, `priority=-99`) qua `y4cEY6vyuRuwzvNQum` (`Anna_ShareUtils`) -> `JetsamCTL`.
  3. Kích hoạt vòng lặp bảo vệ `XdDblg0wKba20PgSt4kCy` (`Anna_FShield`), cấu hình backend URL `http://v4.kidsautoios.com` và `http://v4.kidsautoios.com/ip`.
  4. Khởi chạy **Raw TCP server (`VAN7SbuPNrc1uT8j::startOnPortv2:` @ `0x10008c90c`, `ev_338e5b27971824cf...`)** trên cổng **`2702` (`0x0a8e`)**, bind địa chỉ DHCP IPv4 (`_getCurrentIPv4DHCP()`, fallback `0.0.0.0`) với `SO_REUSEADDR`.
  5. Dispatch async lên main queue (`0x10002386c: mov w2, #0x4130`) khởi chạy **HTTP REST server (`iMnjeAnYpWXERCpD5AiQ` / `GCDWebServer`)** trên cổng **`16688`**.
- **21 HTTP GET Routes (`iMnjeAnYpWXERCpD5AiQ::setupRoutes` @ `0x10007aa04`, `ev_e04f67043cd130ab...` & handler `0x10007aad8`, `ev_896c665f0920b140...`)**:

| Route | Query Params (quan sát trong Ghidra) | Chức năng chính |
|---|---|---|
| `/login`, `/license` | `user` | Đăng nhập tài khoản & kiểm tra trạng thái bản quyền *(chi tiết auth không trích xuất)* |
| `/changedevice` | `ios`, `model` | Sinh và áp bộ định danh thiết bị mới (`handleDeviceChangeWithVersion:andRawModel:`) |
| `/changeregion` | `host`, `ipaddress` | Tra cứu IP/geo và sinh dữ liệu vùng/ngôn ngữ/múi giờ/Wi-Fi (`handleFakeRegionFrom:byIPAddress:`) |
| `/setgps` | `lat`, `lon` | Cập nhật tọa độ GPS giả lập |
| `/proofdevice`, `/bypassjb`, `/bypassatc`, `/airplane` | `enabled`, `refresh` | Bật/tắt fake info, bypass jailbreak, bypass ATC/AppStore, chế độ máy bay |
| `/openapp`, `/closeapp`, `/killallapps`, `/scheme` | `bundleid`, `style`, `openurl`, `path` | Mở app (`SBSLaunchApplicationWithIdentifier`), đóng app, mở URL scheme |
| `/getapplist`, `/getcurrentip` | *(none)* | Trả JSON danh sách app cài đặt / IP công khai hiện tại |
| `/wipeapps` | `bundleid`, `timeout` | Xóa sạch container, cache, cookie, IDFA, keychain app (`qVuZpkLvdBNj8Jf1yjM`) |
| `/backupapps`, `/backuplist`, `/backupremove`, `/restorerrs` | `bundleid`, `cmt`, `filename`, `timeout` | Sao lưu, liệt kê, xóa, khôi phục gói RRS (`KidsRRS/`, `SSZipArchive`, `z6DsBZmfMSE3Lst5`, `H9Da0FAK72NORI8P5zrFsRzG`) |
| `/airplay` | `airstats` (`on`/off), `hostname` | Điều khiển AirPlay mirroring qua `CrossOverIPC` tới `com.kids.airplaycontroller` |

- **Các dịch vụ ngoài được `kidsdaemon` tham chiếu**: `http://v4.kidsautoios.com(/ip)`, `http://checkip.kidsautoios.com/ip/index.php/api/{getcookies,setcookies}`, `https://beacondb.net/api/v1/networks?lat_min=...` (lấy mạng Wi-Fi BSSID/SSID gần tọa độ GPS giả lập), `http://ip-api.com/json/%@`, `http://lumtest.com/myip`, `https://api.ipify.org`, `https://checkip.amazonaws.com`, `https://icanhazip.com`, `http://verify.25fz.com/imgToCode.php`, `https://accounts.google.com/ServiceLogin(Auth)` (`GmailLogin`), cùng 4 công cụ tìm kiếm (`google`, `bing`, `duckduckgo`, `yahoo`).
- **Các module lớn khác trong `kidsdaemon`**:
  - **`KidsIPAExtensionv2` (72 method)**: Backup/install/uninstall/resign `.ipa` (`IPAApplications/`), cập nhật `Info.plist`, khôi phục `Documents`.
  - **`KIDSSCProxyManager` & `TTSystemProxyManager`**: Cấu hình SystemConfiguration HTTP/SOCKS/PAC proxy và IPv4/Router/Subnet.
  - **`XZ4wk8R7QP9bcakUtwVc` (46 method)**: Tiêm sự kiện cảm ứng đa điểm, vuốt (`v3_SendTouchEventatX:atY:aClick:`, `v3_SendSwipeEventByItinerary:`), bàn phím (`hid_PostKeyEvent:`), con trỏ chuột (`handleMouseCursor:`).
  - **`QZahxYzFNkwijEr1g::resignDaemonWithNewEntitlements` (`0x10006ca4c`, REA Ghidra `ev_095b7b010de0f749e0ccbebb4fd305094ec3369c8aaa89ff394ef051b311eb44`)**: Đọc `keychain-access-groups` của các app mục tiêu, ghi ra `/var/jb/kids.MobileTemp/com.kids.RawEntitlements.plist`, chạy `launchctl unload -w` trên `DaemonHelper`, gọi `NSTask` -> `/var/jb/usr/bin/ldid -S<RawEntitlements.plist> /var/jb/usr/local/bin/DaemonHelper`, rồi `launchctl load -w` lại để `DaemonHelper` nhận đúng entitlement truy cập Keychain của từng app.

### 5.3. `DaemonHelper` — Root Keychain Helper Được Re-Sign Động

- **`entry` (`0x100009da0`, REA Ghidra `ev_7269558f06a539da0933db8e3d5f9dd209c705d63651c22363959108cb66e362`)**: `setuid(0)`/`setgid(0)`, khởi tạo `Daemon_Helper`, chạy `CFRunLoopRun()` (hoặc chế độ test CLI `TEST` / `kcdump`).
- **`Daemon_Helper::t6c5U6pV1HeOzB2I1gMRBZD` (`0x100008f7c`, `ev_8aa781af09277263...`) & block `0x100009058` (`ev_da28751bd1a7e1d7...`)**:
  - Giải mã tên dịch vụ IPC dài 35 byte bằng bảng hoán vị XOR `0xBE` (`0x10000bc8c` / `0x10000e28c`) -> **`com.apple.ipc-services.DaemonHelper`**.
  - Đăng ký 4 handler qua `libMessageHelper.dylib`: `ResetAppKeychains`, `KeychainsRestore`, `RestoreAppKeychains`, `CookiesAppKeychains`.
- **`KeychainCleaner` (26 method)**: Đọc/xóa/khôi phục các bảng SQLite `keychain-2.db` (`cert`, `genp`, `inet`, `keys`) và mapping access group dựa vào `com.kids.Keychains.plist` & `com.kids.RawEntitlements.plist`.

### 5.4. `KidsInfoHelper` & Hệ Sinh Thái File `/var/jb/kids.MobileTemp/`

- Đăng ký dịch vụ Mach **`com.apple.services.mobilegestalt-shared`** (mở cho mọi app sandbox qua `libSandy/DeviceInfo_FileAccess.plist`) và `CrossOverIPC` **`com.kids.ProxyIPC`**.
- Cấp phát **4 vùng Mach shared memory (256 KiB/vùng)** theo định dạng `[uint32 length][Apple Binary Plist 0xc8]`: `get_core_port` (`SpoofData`, `LocaleData`, `OriginalData`), `get_apps_port` (`AppDetails`), `get_motion_port`, `get_extra_port`.
- **Phân loại định dạng mã hóa toàn bộ file runtime trong `/var/jb/kids.MobileTemp/`**:

| File trong `/var/jb/kids.MobileTemp/` | Định dạng lưu trên đĩa | Cơ chế / Bằng chứng |
|---|---|---|
| `com.kids.DeviceInfor.plist` (`-old`) | **`Base64(RNCryptor_v3(UTF-8 JSON))`** | Key idx `3` (`Crypto::encrypt:password:` @ `0x10000bc88`, `ev_c5a0215a4a06681d...`); đã giải mã & xuất bản tại `hieusats/kids-encrypted-files` |
| `com.kids.RegionInfor.plist` | **`Base64(RNCryptor_v3(UTF-8 JSON))`** | Key idx `3` — giống `DeviceInfor` |
| `com.kids.AppDetails.plist` | **`Base64(RNCryptor_v3(UTF-8 JSON))`** | Key idx `30` — danh sách app mục tiêu spoof |
| `Kids_Authenticate.plist` | *RNCryptor (License/Auth)* | **Loại trừ theo ranh giới DRM/license** |
| `com.kids.ExtrasParameters.plist` | **Apple Plist thuần (không mã hóa)** | Ghidra `FUN_10003949c` (`ev_d219e50801227804...`) gọi `NSDictionary::dictionaryWithContentsOfFile:`. Các cờ: `BLOCK_ALL_CANOPENURL`, `BYPASS_JB_ENABLED`, `BYPASS_APPSTORE_APPS`, `VCAM_ENABLED`, `SENSITIVE_FAKE`, `ENABLE_FAKE_INFO` |
| `com.kids.ProxyData.plist` | **Apple Plist thuần (không mã hóa)** | Ghidra `FUN_1000391f4` (`ev_d88c9a5d2ead86d1...`) đọc trực tiếp và lưu trong RAM dưới key giải XOR là **`proxyStruct`** |
| `com.kids.OriginalConfigs.plist`, `com.kids.AppDataPath.plist`, `com.kids.Keychains.plist`, `com.kids.AppleAccounts.plist`, `Kids_ProtectData.plist`, `com.kids.RawEntitlements.plist`, `com.kids.ServerInfor.plist` | **Apple Plist thuần (không mã hóa)** | Đều nạp bằng `dictionaryWithContentsOfFile:` / `initWithContentsOfFile:` (xác minh bằng disassembly `disasm_annot.py`) |
| `MobileGestalt_Fake.plist`, `SystemVersion_Fake.plist`, `CoreSuggestionsInternals_Fake.plist`, `InfoMobileSafari_Fake.plist`, `InfoSafariViewServs_Fake.plist` | **Apple Plist thuần (bản giả lập hệ thống)** | Sinh bởi `+[jMgNoGPwtvd5qkl7NY Generate_AllSpoofPlistsWithInfo:]` (`0x100022a80`) để cung cấp dữ liệu giả lập nhất quán |

### 5.5. Bốn Tweak MobileSubstrate & Hai Thư Viện `/usr/lib` Của `Public_KidsAutov4`

1. **`Kids_DeviceProof.dylib`** (Filter: `UIKit`, `accountsd`, `appstored`, `itunesstored`, `WebKit.WebContent`, `WebKit.Networking`, `MobileGestaltHelper`, `CoreLocation*AuthPromptPlugin`):
   - **Ctor 3 (`0x70070`, `ev_23f886f29cef6ae4...`)**: Lọc bỏ tiến trình hệ thống/không mục tiêu (kể cả chuỗi lọc XOR `0xE0` = `"com.bundle.example "`), truy vấn `KidsInfoHelper` cờ `ENABLE_FAKE_INFO`, bật batching `HKSubstitutor`, kích hoạt **`~48` nhóm hook** trải rộng `MobileGestalt` (109+ khóa), `sysctl` (43 khóa `hw.*` / `kern.*`), `CoreLocation` & cảm biến chuyển động (`AnnaLocationCore` 86 method + `FakeAttitude`), WebKit/Safari (`mobilesafari`/`.webkit.`), `FakeHelperReplace` (thay thế tham số URL/dict), `CallStackInspector`, và `isSensitiveFakeEnabled` cho nhóm hook nâng cao.
   - **Ctor 1 (`0x54764`, `ev_d0c5a2af3d59be94...`)**: Hook `NSHTTPCookieStorage` và thêm các method quản lý cookie lên `UIWindow` (cùng lớp `CookieManagerTweak` — chỉ ghi nhận tồn tại theo giới hạn phạm vi).
2. **`KidsTweakHelper.dylib`** (Filter: `UIKit`, `SpringBoard`, `SafariViewService`, `WebKit.WebContent`):
   - **Ctor 0 (`0x371cc`, `ev_72bcaa4b66c5fbee...`)**: Tự động `dlopen("/var/jb/usr/lib/libextendc.dylib", 0x105)` và dùng `HKSubstitutor::hookFunction` bẻ hướng 6 hàm mạng POSIX (`connect`, `sendto`, `gethostbyname`, `freeaddrinfo`, `gethostbyaddr`, `getnameinfo`) sang `libextendc.dylib` đồng thời gán con trỏ hàm gốc vào `true_*`.
   - **Ctor 2 (`0x3c780`, `ev_88042fddaefc0979...`)**: Nạp các module SpringBoard/UIKit/Safari/WebKit: đóng ứng dụng sạch từ App Switcher/BackBoard/FrontBoard (`Anna_KillApps`), chụp màn hình & upload (`Anna_Capture`), điều khiển AirPlay (`K4dJxu9TsuDoiMtez9`), dump cây UI (`RyX8wlHgr2jhChgROSqco8`), con trỏ chuột ảo xuyên touch (`PassThroughWindow` + `MousePointer.png`), tìm/hook WebRTC (`WebRTCSymbolFinder`), và ẩn đường dẫn jailbreak (`ShadowUtils`).
3. **`AppstoreUtils.dylib`** (Filter: `appstored`, `gamed`, `storekitd`, `amsengagementd`, `itunesstored`, `atc`, `installd`, `Preferences`, `AppStore`):
   - **Ctor 0 (`0x1fbe8`, `ev_1484a4ac6361508a...`)**: Dùng `HKSubstitutor` hook `NSMutableURLRequest` & `SSURLBagContext` (header HTTP của App Store), và hook sâu vào MobileInstallation (`MIDaemonConfiguration::skipDeviceFamilyCheck/skipThinningCheck`, `MIBundle::minimumOSVersion/_isMinimumOSVersion:.../supportedDevices/isApplicableToCurrentDeviceCapabilitiesWithError:`, `MIInstallableBundle::_validateApplicationIdentifier.../_verifyBundleMetadataWithError:/_verifySubBundleMetadataWithError:`, `MIExecutableBundle`, `MIPluginKitPluginBundle`) để cho phép tải/cài ứng dụng không bị chặn bởi chênh lệch phiên bản iOS hoặc model giả lập.
   - Nhúng `AppleLoginEngine` (51 method) + `FrameworkManager` nhận lệnh đăng nhập Apple ID/AppStore qua IPC (`handleIPCLoginAuthKit:`, `handleIPCLoginAppstore:`), kèm cơ chế bỏ qua xác thực chứng chỉ mạng khi thiết lập phiên.
4. **`Kids_AutoFLEX.dylib`** (Filter: `UIKit`, 1.58 MB arm64):
   - Nhúng nguyên thư viện debug/inspector mã nguồn mở **FLEX** (229 lớp `FLEX*`/`FHS*`) + duy nhất 1 lớp wrapper `AutoFLEX` (`0x20404`, `ev_ebcd754ce25e3636...`).
   - **Ctor 0 (`0x208a0`, `ev_ac0559b599470f79...`)**: Chỉ kích hoạt bên trong `com.apple.Preferences` hoặc các app tải từ App Store (`_is_app_store_app`).
5. **`libMessageHelper.dylib`** (`0x54d4`, `ev_972d0b52abca8d4d...`): Thư viện IPC Mach-port + shared-memory dùng chung (`KtuwJuJP5erAOFPG`, `_createAppleServerPort`, `_gettingKidsInfoCenter`, `_mapSharedMemoryAsyncWithCallback`, `_mouseSetupMachPortServer`).
6. **`libextendc.dylib`** (`0x5920` -> `0x5924`, `ev_8cad585ebaa707f8...` / `ev_dd9bc889981e7c85...`): Bản build thuần C của **ProxyChains-ng** đọc cấu hình từ biến môi trường `kPROXY_CONF_FILE` / `PROXYCHAINS_SOCKS5_PORT` hoặc file mặc định **`/var/jb/etc/redirections.conf`** (`[ProxyList]`, hỗ trợ `http`, `raw`, `socks4`, `socks5`, `strict_chain`/`dynamic_chain`/`random_chain`, `remote_dns_subnet`), được `KidsTweakHelper.dylib` nạp động bằng `dlopen`.

---

## 6. Phân Tích Suite 2 (`com.iosapp.kidschanger` `4.1.9`) & Suite 3 (`com.kids.utilities` `25.12.2`)

### 6.1. `com.iosapp.kidschanger` (`iOS Kids Changer 4.1.9+rootless`)

- **`iOSKidsChanger.app/iOSKidsChanger`**:
  - `KCAppDelegate::application:didFinishLaunchingWithOptions:` (`0x10000415c`, `ev_69402640f194cb6f...`) xây dựng `UITabBarController` 4 tab: Dashboard (`KCRootViewController`), RRS Manager (`KCRRSManager`), Utilities (`KCUtilitiesViewController`), Settings (`KCSettingsViewController`); khai báo Bonjour `_kidsautov4._tcp`/`_kidsautov4._udp` và mở mạng local trong `postinst` qua `com.apple.networkextension.plist`.
  - Giao tiếp với `kidsdaemon` hoàn toàn qua `HTTPMethods` gọi **`http://localhost:16688/...`** (`/changedevice`, `/changeregion`, `/setgps`, `/wipeapps`, `/backupapps`, `/backuplist`, `/backupremove`, `/restorerrs`, `/getapplist`, `/getcurrentip`, `/login`, `/license`), kèm `https://v4.kidsautoios.com/api/validateinfo` (`KCSettingsViewController` / `DeviceInfoMan`).
  - Nút một chạm `KCRootViewController::handleOneClick` (`0x100011a8c`, `ev_cd896021a2854085...`) kích hoạt chuỗi `handleWipeWithCompletion:` -> fake/change tuần tự.
  - Lưu tùy chọn mở rộng vào `/var/mobile/Library/Preferences/com.kidsapp.prefs.plist` (`KCSettingsManager`) và phát Darwin notification `com.kids.notify/settingsChanged`, `com.kids.notify/restartSpringBoard`, `com.kids.notify/resetsudopassword`.
- **`subdaemon`** (`0x100009f7c`, `ev_c25096605e973676...` & `0x10000a558`, `ev_8819868adef1868a...`): Root LaunchDaemon gọn nhẹ (`com.iosapp.subdaemon`), chỉ chứa lớp `Anna_ShareUtils` (64 method) và đăng ký lắng nghe Darwin notifications (`com.kids.notify/restartSpringBoard`, `com.kids.notify/resetsudopassword`) để thực thi tác vụ quyền root thay cho app GUI.
- **`KidsExtensions.dylib`** (Filter: `SpringBoard`, `MobileSafari`, `WebKit.WebContent`, `WebKit.Networking`; ctor `0x234b0`, `ev_a5fe8d380fe81828...`): Trong `SpringBoard` hook `SpringBoard::applicationDidFinishLaunching:` và `SBLockScreenManager::lockUIFromSource:withOptions:` cùng 3 module con (`0x21dc0`, `0x1f784`, `0x211ec`); trong Safari/WebKit đăng ký observer `com.kids.notify/settingsChanged` và nạp hook (`0x23100`) theo `KCSettingsManager`.

### 6.2. `com.kids.utilities` (`Kids Utilities 25.12.2+rootfull_ios15`) — Thế Hệ Cũ

- Khác với `iOSKidsChanger` (điều khiển `kidsdaemon` qua HTTP `:16688`), `com.kids.utilities` là bộ tiện ích **standalone/rootfull** đời cũ sử dụng file cấu hình `/private/var/mobile/Library/Preferences/com.kids.prefssettings.plist` (copy mẫu từ `/tmp/com.kids.prefssettings.plist` khi cài `postinst`) và kênh IPC `com.kids.SB/xpcService` / `com.kids.xpcService`:
  - **`KidsSettings.bundle/KidsSettings`** (`KidsUtilsRootListController::performIfNeccessaryForChangedValue:key:` @ `0x3fb0c`, `ev_cd80c305d0b79be6...`): Giao diện PreferenceLoader trong Settings quản lý 18 công tắc/tác vụ (`Wifi_AutoConnect`, `Kids_Proxy_Enable`, `Bypass_ProxyDetects`, `Bypass_Jailbreaks`, `Status_Bar_Usage`, `Screen_Auto_Unlock`, `Hide_Alert`, `Country_Block`/`Block_App_Open`, `Appstore_Auto_SignIn`, `Safari_Auto_Reload`, `Enable_SSLKilled`, `Enable_WebGL`, `Enable_WebRTC`, `Bluetooth_toogle`, `Locations_toogle`, Reload KidsDaemon, Restore Keychain, Restart SpringBoard, Remove Kids).
  - **`KidsChanger.app/KidsChanger`** (`Kids_RootViewController::viewDidLoad` @ `0x10003f55c`, `ev_80eefb84ce738e50...`): App giao diện `JKAlertView` với các nút nhanh (`actionRestartSB`, `actionActiveDevice`, `actionResetSuPW`, `prefsButtonTapped:`).
  - **`KidsUtilsDaemon`** (`0x10000815c`, `ev_2faec8ce1b2e1d92...`): Root daemon (`com.kids.daemonutils`, `JetsamMemoryLimit: 500`) đăng ký `_RegisterNotifyFunction` phục vụ các Darwin notification `com.kids.notify/{bluetoothstart,bluetoothstop,locationsstart,locationsstop,resetsudopassword}` và `com.kids.prefssettings/{RemoveKids,RestartSB,WifiConnection}`, đồng thời kiểm tra SSID Wi-Fi (`SubFunctions::currentWiFiSSID_3:`).
  - **`KidsSB.dylib`** (Filter: `UIKit`, `SpringBoard`; ctor 0 `0x602c`, `ev_f571b50ff2a2a390...` & ctor 1 `0xb4d8`, `ev_c547bb70888d3076...`): Không strip tên hàm C++, lộ rõ toàn bộ danh sách hook: `KidsChanger_InitHookSB`, `AnnaHook_StatusBar` (hiển thị tốc độ/tài nguyên trên status bar với `NSTimer` ở ctor 1), `AnnaHook_AlertDismiss`, `AnnaHook_ProxyAlert`, `AnnaHook_Itunes` (auto-download AppStore), `AnnaHook_SSLKillSwitch` / `loadKilledSSLHooks`, `HookWKWebRTC` / `HookWKWebRTCIPAddress`, `Anna_HookWKWebView`, `loadTabDocumentHooks`, `Anna_HookCookies`, kèm kiểm tra `isDebuggerAttached()` -> `exit(1)` khi bị attach debugger.

---

## 7. Ranh Giới Xác Minh: Quan Sát vs. Suy Luận vs. Chưa Kiểm Chứng

- **Đã quan sát trực tiếp (REA 7.0.0 + Ghidra 12.2 + Mach-O static)**: Toàn bộ cấu trúc 58 stanza `.deb`, SHA-256 của 16 binary `arm64`, 69 REA Evidence ID, toàn bộ 21 route HTTP `:16688`, cổng TCP `:2702`, 20 CLI subcommands của `kidsdaemon`, tên dịch vụ Mach `com.apple.ipc-services.DaemonHelper` và `com.apple.services.mobilegestalt-shared`, cơ chế `ldid -S` ký lại `DaemonHelper`, cơ chế `dlopen` + `HookKit` nối `libextendc.dylib` (ProxyChains-ng), bản re-mod `JetsamCTL`, bảng giải obfuscate 7 lớp `Anna_*`, và định dạng lưu trữ (RNCryptor v3 vs Apple Plist thuần) của các file trong `kids.MobileTemp/`.
- **Chưa kiểm chứng trên thiết bị thật (Unknown / Not Verified on Device)**: Toàn bộ phân tích là tĩnh trên Linux x86_64; chưa chạy live trên thiết bị iOS jailbreak, chưa bắt gói tin thực tế của giao thức nhị phân TCP `:2702` (`uYg1GBcNWY4u2EQrbiZDE`) hay phản hồi từ backend `v4.kidsautoios.com`.
- **Cố ý bỏ qua**: Không trích xuất key giải mã `Kids_Authenticate.plist` / logic xác thực bản quyền và không phân tích/trích xuất mã lấy cookie (`CookieManagerTweak`).

---

## 8. Phụ Lục: Danh Mục Đầy Đủ 37 REA Ghidra 12.2 Evidence IDs

| Tag | Binary (`arm64`) | Hàm & VA | REA Parent Evidence ID |
|---|---|---|---|
| `kidsdaemon_main` | `kidsdaemon` | `entry @ 0x1000219b8` | `ev_afa4cd1683a1421d8c14b3af8e49a1ad4c00eb83f67f49c69de72d5ed0797782` |
| `kidsdaemon_JC_init` | `kidsdaemon` | `JC0iTSf04XcICz7cDi::init @ 0x1000234b8` | `ev_624ff21f0fca98b7c76fa501251dc6c3e0c785380424e10fcab4da8a028ce2fe` |
| `kidsdaemon_JC_init_once` | `kidsdaemon` | `FUN_10002358c @ 0x10002358c` | `ev_9556456aa57460b182073abb88cbf3b1bdb331cb983f7dd99f96b5e7bd7552e6` |
| `kidsdaemon_resignDaemon` | `kidsdaemon` | `QZahxYzFNkwijEr1g::resignDaemonWithNewEntitlements @ 0x10006ca4c` | `ev_095b7b010de0f749e0ccbebb4fd305094ec3369c8aaa89ff394ef051b311eb44` |
| `kidsdaemon_setupRoutes` | `kidsdaemon` | `iMnjeAnYpWXERCpD5AiQ::setupRoutes @ 0x10007aa04` | `ev_e04f67043cd130abc46488b052b3886b1c84322eb39a41c960ab97b945cc26bb` |
| `kidsdaemon_http_dispatch` | `kidsdaemon` | `FUN_10007aad8 @ 0x10007aad8` | `ev_896c665f0920b1402158c256abb447a5f0d7ce80aedab8823c7110df516f7f1a` |
| `kidsdaemon_tcp_startOnPortv2` | `kidsdaemon` | `VAN7SbuPNrc1uT8j::startOnPortv2: @ 0x10008c90c` | `ev_338e5b27971824cf8bab4a0e939897dd5f17747e46a60b6618d6e6e515d6b94f` |
| `KidsInfoHelper_Crypto` | `KidsInfoHelper` | `Crypto::encrypt:password: @ 0x10000bc88` | `ev_c5a0215a4a06681d0ffa59130667259cff8406c270d8a0c4e6ec2131a1841e4a` |
| `KidsInfoHelper_ExtrasParams` | `KidsInfoHelper` | `FUN_10003949c @ 0x10003949c` | `ev_d219e5080122780415cc67ca02b2110dd02f997ba38485eb650b98c6b7f27b5a` |
| `KidsInfoHelper_ProxyData` | `KidsInfoHelper` | `FUN_1000391f4 @ 0x1000391f4` | `ev_d88c9a5d2ead86d1a9fbce1fa2fa85c1381190c42f9f6f8244c0706fe2b30113` |
| `DaemonHelper_main` | `DaemonHelper` | `entry @ 0x100009da0` | `ev_7269558f06a539da0933db8e3d5f9dd209c705d63651c22363959108cb66e362` |
| `DaemonHelper_ipc_init` | `DaemonHelper` | `Daemon_Helper::t6c5U6pV1HeOzB2I1gMRBZD @ 0x100008f7c` | `ev_8aa781af0927726383b882b3e06d806e6cbcef051634bc97fbe58548a46104c5` |
| `DaemonHelper_ipc_block` | `DaemonHelper` | `FUN_100009058 @ 0x100009058` | `ev_da28751bd1a7e1d7a7a1dbe601aee4384d0a67ce54deb7b642abfe26fd1a0533` |
| `DeviceProof_ctor0` | `Kids_DeviceProof.dylib` | `FUN_00043f58 @ 0x43f58` | `ev_04638620a99f171eb6e6d93a9ee46eb49ece0d050cef3017492efac474f05ec7` |
| `DeviceProof_ctor1` | `Kids_DeviceProof.dylib` | `FUN_00054764 @ 0x54764` | `ev_d0c5a2af3d59be9481c319874f45280e4c9cf8aaba0080faa75f6a4dc64ef50c` |
| `DeviceProof_ctor3` | `Kids_DeviceProof.dylib` | `FUN_00070070 @ 0x70070` | `ev_23f886f29cef6ae428cd0255ec711bd5ac3e3a25b5341913d40d4f91f8b1298d` |
| `DeviceProof_ctor4` | `Kids_DeviceProof.dylib` | `FUN_00070ccc @ 0x70ccc` | `ev_d9f658f16e6c0889e3c57f70568b7857a3089f8a0511b40956b9576617b7b98e` |
| `KidsTweakHelper_ctor0` | `KidsTweakHelper.dylib` | `FUN_000371cc @ 0x371cc` | `ev_72bcaa4b66c5fbeefe37a1ac144f2712c82a02450489211335ee0250e7b7064f` |
| `KidsTweakHelper_ctor1` | `KidsTweakHelper.dylib` | `FUN_000390f4 @ 0x390f4` | `ev_0edca9504cf7b3ebbc3f3d9710ac5780b30f251f48bf6ad4f4c13472e9c23a01` |
| `KidsTweakHelper_ctor2` | `KidsTweakHelper.dylib` | `FUN_0003c780 @ 0x3c780` | `ev_88042fddaefc097981e51abd888402724718f1b9446b1db32abc2c69dc43b2cf` |
| `AppstoreUtils_ctor0` | `AppstoreUtils.dylib` | `FUN_0001fbe8 @ 0x1fbe8` | `ev_1484a4ac6361508af30514f64dec203c42b90693b303a9052b55aa107dc216ee` |
| `AppstoreUtils_ctor1` | `AppstoreUtils.dylib` | `FUN_00021874 @ 0x21874` | `ev_2d5861685b8470d8d206d78130daff6d6ac85bae319724d86ce2cfbcc51ac4e8` |
| `AutoFLEX_ctor0` | `Kids_AutoFLEX.dylib` | `FUN_000208a0 @ 0x208a0` | `ev_ac0559b599470f79bb0228a81a14ee78a9b8be32f6500813094744b1d020a1d0` |
| `AutoFLEX_inject` | `Kids_AutoFLEX.dylib` | `AutoFLEX::inject @ 0x20404` | `ev_ebcd754ce25e363603a2785ce04aefd53b13e6c5c8725e5ac60342cea8ef4888` |
| `libMessageHelper_init` | `libMessageHelper.dylib` | `KtuwJuJP5erAOFPG::initWithServiceName:dDqgEMteeDN0Jm2y8OIiCuQ: @ 0x54d4` | `ev_972d0b52abca8d4dccb52e6e6ef47af407eeef3454db133430c122e6542419ba` |
| `libextendc_ctor` | `libextendc.dylib` | `thunk_FUN_00005924 @ 0x5920` | `ev_8cad585ebaa707f837492985eed3764c854ca172cd8c91856790a4f0d432e117` |
| `libextendc_init_real` | `libextendc.dylib` | `FUN_00005924 @ 0x5924` | `ev_dd9bc889981e7c853fb34ea899da775f4cfcfa6a37b638de53988686d3770d91` |
| `iOSKidsChanger_didFinishLaunching` | `iOSKidsChanger` | `KCAppDelegate::application:didFinishLaunchingWithOptions: @ 0x10000415c` | `ev_69402640f194cb6f8f3f20afa83a9a449bc000a31560b5e5158dbeac3603c710` |
| `iOSKidsChanger_handleOneClick` | `iOSKidsChanger` | `KCRootViewController::handleOneClick @ 0x100011a8c` | `ev_cd896021a285408513b57329f3ef0fc55514a9af701ec946344026f3fb97e2fc` |
| `subdaemon_main` | `subdaemon` | `entry @ 0x100009f7c` | `ev_c25096605e973676cfed6d0fed43d0ea48023c2d498f9bf5ebf040532e414b94` |
| `subdaemon_notify_init` | `subdaemon` | `FUN_10000a558 @ 0x10000a558` | `ev_8819868adef1868ae2af67f1381eb20492e27a7b275182203dd61f03120f4a70` |
| `KidsExtensions_ctor0` | `KidsExtensions.dylib` | `FUN_000234b0 @ 0x234b0` | `ev_a5fe8d380fe81828d547d705dfec982f69985039b92a6ba1682842b20884af51` |
| `KidsChanger_viewDidLoad` | `KidsChanger` | `Kids_RootViewController::viewDidLoad @ 0x10003f55c` | `ev_80eefb84ce738e5014799a49b7c7c3d86f7d96ad7b8f99fd6eca3a6b4e97fb23` |
| `KidsUtilsDaemon_main` | `KidsUtilsDaemon` | `entry @ 0x10000815c` | `ev_2faec8ce1b2e1d9270911838f048b205c03aeb78d7eaccb0f85482c822503470` |
| `KidsSB_ctor0` | `KidsSB.dylib` | `FUN_0000602c @ 0x602c` | `ev_f571b50ff2a2a390036456ed3a31ab096d4720a551e8b4340e83d3a00fd93dcb` |
| `KidsSB_ctor1` | `KidsSB.dylib` | `FUN_0000b4d8 @ 0xb4d8` | `ev_c547bb70888d307672234c9539a9e035950e4fb836be87a15389e1494559db25` |
| `KidsSettings_performChanged` | `KidsSettings` | `KidsUtilsRootListController::performIfNeccessaryForChangedValue:key: @ 0x3fb0c` | `ev_cd80c305d0b79be6515e0e31177c7d7f63b8b57ddd0e92141b935bfb41644761` |
