# Decompiled Source Tree (REA 7.0.0 + Ghidra 12.2)

Cây mã giả C/Objective-C được dịch ngược trực tiếp từ các slice Mach-O `arm64` trong ``debs/` (KidsDev Repo)` bằng **REA 7.0.0** (`rea decompile-all --provider ghidra`, **Ghidra 12.2**).

- **Tổng số file `.c`**: `99`
- **Tổng số hàm xuất mã giả**: `2050`
- **Tổng số hàm lược bỏ tự động theo bộ lọc phạm vi**: `8`

> **Lưu ý**: Đây là Ghidra 12.2 decompiler pseudocode phục vụ phân tích/tra cứu kiến trúc (không phải mã nguồn biên dịch gốc). Toàn bộ thư viện 3rd-party mã nguồn mở (`FLEX`, `JKAlertView`, `GCDWebServer`, `GCDAsyncSocket`, `SSZipArchive`, `RNCryptor`, `ProxyChains-ng`) và các module/hàm liên quan đến kiểm tra bản quyền/DRM (`Kids_Authenticate.plist`, `L8ikEoKl7DGpRSNqboZdYv`, `TokenManager`, `Anna_FShield`), trích xuất cookie/keychain (`CookieManagerTweak`, `KeychainCleaner`, `Anna_BinaryCookies`, `Anna_CookiesCenter`) và bypass SSL/AppStore (`AppleLoginEngine`, `AnnaHook_SSLKillSwitch`, `GmailLogin`) đã được loại trừ.

## Bảng Ánh Xạ Lớp Dùng Chung (Obfuscated `KidsAutov4` ↔ Gốc `KidsExtensions.dylib`)

Các lớp tiện ích `Anna_*` dùng chung được dịch ngược duy nhất 1 bản chuẩn không obfuscate tại `com.iosapp.kidschanger/KidsExtensions.dylib/` để tránh lặp 6 lần trong `Public_KidsAutov4`:

- `y4cEY6vyuRuwzvNQum` → `Anna_ShareUtils.c` (64 methods)
- `qELy5VAkGo4nd35wgqD` → `UI_Utilities.c` (28 methods)
- `ei3p3ulwtB9D8QDVJ00FwXs` → `Anna_Logger.c` (22 methods)
- `iu1Qt6p7He6ZeroY4oem` → `Anna_TeleReporter.c` (11 methods)
- `DBeY69enMgnnhopO3` → `Anna_SQLCommand.c` (9 methods)
- `AqzAVyeiDOK5E26prdiHnC8` → `Anna_Stopwatch.c` (2 methods)

## Danh Mục Chi Tiết Theo Suite & Binary

### `Public_KidsAutov4`

#### `AppstoreUtils.dylib` (`arm64` SHA-256: `60587b472d0743d9...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`Public_KidsAutov4/AppstoreUtils.dylib/FrameworkManager.c`](./Public_KidsAutov4/AppstoreUtils.dylib/FrameworkManager.c) | 9 | 0 |  |
| [`Public_KidsAutov4/AppstoreUtils.dylib/entrypoints_and_ctors.c`](./Public_KidsAutov4/AppstoreUtils.dylib/entrypoints_and_ctors.c) | 2 | 0 |  |

#### `DaemonHelper` (`arm64` SHA-256: `afa38807a7c8e11b...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`Public_KidsAutov4/DaemonHelper/Daemon_Helper.c`](./Public_KidsAutov4/DaemonHelper/Daemon_Helper.c) | 5 | 1 |  |
| [`Public_KidsAutov4/DaemonHelper/entrypoints_and_ctors.c`](./Public_KidsAutov4/DaemonHelper/entrypoints_and_ctors.c) | 1 | 1 |  |

#### `KidsInfoHelper` (`arm64` SHA-256: `7f0f6e6e49d3059b...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`Public_KidsAutov4/KidsInfoHelper/bVjCpMWpQHspuKeThwrzI3.c`](./Public_KidsAutov4/KidsInfoHelper/bVjCpMWpQHspuKeThwrzI3.c) | 84 | 1 | KidsInfoHelper Mach service & 4x256 KiB shared-memory broker |
| [`Public_KidsAutov4/KidsInfoHelper/entrypoints_and_ctors.c`](./Public_KidsAutov4/KidsInfoHelper/entrypoints_and_ctors.c) | 2 | 0 |  |
| [`Public_KidsAutov4/KidsInfoHelper/jEB3dOZGETOMHsXRHB9ZRba.c`](./Public_KidsAutov4/KidsInfoHelper/jEB3dOZGETOMHsXRHB9ZRba.c) | 5 | 0 | Locale/language/IMSI/device dictionary synthesizer |
| [`Public_KidsAutov4/KidsInfoHelper/jMgNoGPwtvd5qkl7NY.c`](./Public_KidsAutov4/KidsInfoHelper/jMgNoGPwtvd5qkl7NY.c) | 10 | 0 | Fake Apple plist generator (*_Fake.plist) |

#### `KidsTweakHelper.dylib` (`arm64` SHA-256: `7dd60879844b53e0...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`Public_KidsAutov4/KidsTweakHelper.dylib/Anna_Capture.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/Anna_Capture.c) | 12 | 0 |  |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/Anna_KillApps.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/Anna_KillApps.c) | 16 | 0 |  |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/K4dJxu9TsuDoiMtez9.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/K4dJxu9TsuDoiMtez9.c) | 21 | 0 | AirPlay mirroring controller (com.kids.airplaycontroller) |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/L8B9gDSy6J0tHSjPZ2Hrer.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/L8B9gDSy6J0tHSjPZ2Hrer.c) | 18 | 0 | UI view hierarchy inspector & message dispatcher |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/PassThroughWindow.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/PassThroughWindow.c) | 5 | 0 |  |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/RyX8wlHgr2jhChgROSqco8.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/RyX8wlHgr2jhChgROSqco8.c) | 4 | 0 | Accessibility / UI hierarchy dumper by PID |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/SafariToolsMessageHandler.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/SafariToolsMessageHandler.c) | 1 | 0 |  |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/ShadowUtils.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/ShadowUtils.c) | 6 | 0 |  |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/WebRTCSymbolFinder.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/WebRTCSymbolFinder.c) | 10 | 0 |  |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/entrypoints_and_ctors.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/entrypoints_and_ctors.c) | 3 | 0 |  |
| [`Public_KidsAutov4/KidsTweakHelper.dylib/lXbUVslk97NUlKZeWB.c`](./Public_KidsAutov4/KidsTweakHelper.dylib/lXbUVslk97NUlKZeWB.c) | 29 | 0 | Shared-memory app-version cache & filter controller |

#### `Kids_AutoFLEX.dylib` (`arm64` SHA-256: `be9332153d601f2c...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`Public_KidsAutov4/Kids_AutoFLEX.dylib/AutoFLEX.c`](./Public_KidsAutov4/Kids_AutoFLEX.dylib/AutoFLEX.c) | 4 | 0 |  |
| [`Public_KidsAutov4/Kids_AutoFLEX.dylib/entrypoints_and_ctors.c`](./Public_KidsAutov4/Kids_AutoFLEX.dylib/entrypoints_and_ctors.c) | 1 | 0 |  |

#### `Kids_DeviceProof.dylib` (`arm64` SHA-256: `d3cd7e5ae6ca9077...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`Public_KidsAutov4/Kids_DeviceProof.dylib/AnnaLocationCore.c`](./Public_KidsAutov4/Kids_DeviceProof.dylib/AnnaLocationCore.c) | 86 | 0 | CoreLocation & CoreMotion trajectory/heading simulator |
| [`Public_KidsAutov4/Kids_DeviceProof.dylib/CallStackInspector.c`](./Public_KidsAutov4/Kids_DeviceProof.dylib/CallStackInspector.c) | 3 | 0 |  |
| [`Public_KidsAutov4/Kids_DeviceProof.dylib/FakeAttitude.c`](./Public_KidsAutov4/Kids_DeviceProof.dylib/FakeAttitude.c) | 6 | 0 |  |
| [`Public_KidsAutov4/Kids_DeviceProof.dylib/FakeHelperReplace.c`](./Public_KidsAutov4/Kids_DeviceProof.dylib/FakeHelperReplace.c) | 3 | 0 |  |
| [`Public_KidsAutov4/Kids_DeviceProof.dylib/entrypoints_and_ctors.c`](./Public_KidsAutov4/Kids_DeviceProof.dylib/entrypoints_and_ctors.c) | 3 | 0 |  |
| [`Public_KidsAutov4/Kids_DeviceProof.dylib/umR8al9xGGllwpVyb.c`](./Public_KidsAutov4/Kids_DeviceProof.dylib/umR8al9xGGllwpVyb.c) | 197 | 0 | Kids_DeviceProof shared-memory reader & ~160 spoof getters |

#### `kidsdaemon` (`arm64` SHA-256: `781ffcdec1a20000...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`Public_KidsAutov4/kidsdaemon/AU6EVQKyPgDcJnhLxvyuaQwD.c`](./Public_KidsAutov4/kidsdaemon/AU6EVQKyPgDcJnhLxvyuaQwD.c) | 50 | 0 | Root shell / posix_spawn / permissions / app path utilities |
| [`Public_KidsAutov4/kidsdaemon/Anna_RRSManager.c`](./Public_KidsAutov4/kidsdaemon/Anna_RRSManager.c) | 12 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/E1F1Xa3mxL6rbNmIZ.c`](./Public_KidsAutov4/kidsdaemon/E1F1Xa3mxL6rbNmIZ.c) | 67 | 0 | Async filesystem copy/tar/removal & LaunchServices helper |
| [`Public_KidsAutov4/kidsdaemon/EyvTG9iG6cdspE2KyEPu.c`](./Public_KidsAutov4/kidsdaemon/EyvTG9iG6cdspE2KyEPu.c) | 9 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/FrameworkManager.c`](./Public_KidsAutov4/kidsdaemon/FrameworkManager.c) | 9 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/H9Da0FAK72NORI8P5zrFsRzG.c`](./Public_KidsAutov4/kidsdaemon/H9Da0FAK72NORI8P5zrFsRzG.c) | 45 | 0 | RRS application & system restore engine |
| [`Public_KidsAutov4/kidsdaemon/JC0iTSf04XcICz7cDi.c`](./Public_KidsAutov4/kidsdaemon/JC0iTSf04XcICz7cDi.c) | 189 | 3 | Core kidsdaemon orchestrator (TCP :2702 + HTTP :16688 + IPC dispatch) |
| [`Public_KidsAutov4/kidsdaemon/KIDSRequestAPI.c`](./Public_KidsAutov4/kidsdaemon/KIDSRequestAPI.c) | 9 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/KIDSSCProxyManager.c`](./Public_KidsAutov4/kidsdaemon/KIDSSCProxyManager.c) | 4 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/KidsIPAExtensionv2.c`](./Public_KidsAutov4/kidsdaemon/KidsIPAExtensionv2.c) | 72 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/PsmucfEEft7DBkjC.c`](./Public_KidsAutov4/kidsdaemon/PsmucfEEft7DBkjC.c) | 6 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/QZahxYzFNkwijEr1g.c`](./Public_KidsAutov4/kidsdaemon/QZahxYzFNkwijEr1g.c) | 10 | 0 | Entitlements extractor & dynamic ldid re-signer for DaemonHelper |
| [`Public_KidsAutov4/kidsdaemon/RTFdqqS9oGQOVwHxxCqaYcn1.c`](./Public_KidsAutov4/kidsdaemon/RTFdqqS9oGQOVwHxxCqaYcn1.c) | 2 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/Route_Info.c`](./Public_KidsAutov4/kidsdaemon/Route_Info.c) | 8 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/RvSWmUY9SjxzJZtl9A0PE.c`](./Public_KidsAutov4/kidsdaemon/RvSWmUY9SjxzJZtl9A0PE.c) | 3 | 0 | IP geolocation & fake region/locale synthesizer |
| [`Public_KidsAutov4/kidsdaemon/RyX8wlHgr2jhChgROSqco8.c`](./Public_KidsAutov4/kidsdaemon/RyX8wlHgr2jhChgROSqco8.c) | 4 | 0 | Accessibility / UI hierarchy dumper by PID |
| [`Public_KidsAutov4/kidsdaemon/SSNetworkInfo.c`](./Public_KidsAutov4/kidsdaemon/SSNetworkInfo.c) | 13 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/TTSystemProxyManager.c`](./Public_KidsAutov4/kidsdaemon/TTSystemProxyManager.c) | 13 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/VAN7SbuPNrc1uT8j.c`](./Public_KidsAutov4/kidsdaemon/VAN7SbuPNrc1uT8j.c) | 13 | 0 | CFSocket IPv4 TCP automation server (port 2702 / 0x0a8e) |
| [`Public_KidsAutov4/kidsdaemon/XZ4wk8R7QP9bcakUtwVc.c`](./Public_KidsAutov4/kidsdaemon/XZ4wk8R7QP9bcakUtwVc.c) | 46 | 0 | Virtual IOHID touch/swipe/keyboard/mouse event injector |
| [`Public_KidsAutov4/kidsdaemon/ZLib_HandleData.c`](./Public_KidsAutov4/kidsdaemon/ZLib_HandleData.c) | 2 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/entrypoints_and_ctors.c`](./Public_KidsAutov4/kidsdaemon/entrypoints_and_ctors.c) | 3 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/iMnjeAnYpWXERCpD5AiQ.c`](./Public_KidsAutov4/kidsdaemon/iMnjeAnYpWXERCpD5AiQ.c) | 15 | 1 | GCDWebServer HTTP REST API wrapper (port 16688, 21 GET routes) |
| [`Public_KidsAutov4/kidsdaemon/kids_Sessions.c`](./Public_KidsAutov4/kidsdaemon/kids_Sessions.c) | 24 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/kids_utilities.c`](./Public_KidsAutov4/kidsdaemon/kids_utilities.c) | 37 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/old_sessions.c`](./Public_KidsAutov4/kidsdaemon/old_sessions.c) | 23 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/old_utilities.c`](./Public_KidsAutov4/kidsdaemon/old_utilities.c) | 36 | 0 |  |
| [`Public_KidsAutov4/kidsdaemon/pngPJ211TMqcDTaY7xYEP.c`](./Public_KidsAutov4/kidsdaemon/pngPJ211TMqcDTaY7xYEP.c) | 42 | 0 | GCDAsyncSocket RRS upload/download transfer client |
| [`Public_KidsAutov4/kidsdaemon/qVuZpkLvdBNj8Jf1yjM.c`](./Public_KidsAutov4/kidsdaemon/qVuZpkLvdBNj8Jf1yjM.c) | 64 | 0 | App container / cache / IDFA wipe engine (AnnaWipe) |
| [`Public_KidsAutov4/kidsdaemon/uYg1GBcNWY4u2EQrbiZDE.c`](./Public_KidsAutov4/kidsdaemon/uYg1GBcNWY4u2EQrbiZDE.c) | 22 | 0 | TCP stream framing & HID dispatch connection handler |
| [`Public_KidsAutov4/kidsdaemon/wTrgEwQ4MPd5N2SUi.c`](./Public_KidsAutov4/kidsdaemon/wTrgEwQ4MPd5N2SUi.c) | 4 | 0 | TCP stream packet/file writer |
| [`Public_KidsAutov4/kidsdaemon/z6DsBZmfMSE3Lst5.c`](./Public_KidsAutov4/kidsdaemon/z6DsBZmfMSE3Lst5.c) | 58 | 0 | RRS application & system backup engine |

#### `libMessageHelper.dylib` (`arm64` SHA-256: `6446327526b53f68...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`Public_KidsAutov4/libMessageHelper.dylib/C_functions.c`](./Public_KidsAutov4/libMessageHelper.dylib/C_functions.c) | 8 | 0 |  |
| [`Public_KidsAutov4/libMessageHelper.dylib/KtuwJuJP5erAOFPG.c`](./Public_KidsAutov4/libMessageHelper.dylib/KtuwJuJP5erAOFPG.c) | 26 | 0 | libMessageHelper Mach port IPC server/client wrapper |

### `com.iosapp.kidschanger`

#### `KidsExtensions.dylib` (`arm64` SHA-256: `9409e40b3e79576b...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`com.iosapp.kidschanger/KidsExtensions.dylib/Anna_Logger.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/Anna_Logger.c) | 22 | 0 | Canonical unobfuscated logger (== ei3p3ulwtB9D8QDVJ00FwXs) |
| [`com.iosapp.kidschanger/KidsExtensions.dylib/Anna_SQLCommand.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/Anna_SQLCommand.c) | 9 | 0 | Canonical unobfuscated SQLite cache cleaner (== DBeY69enMgnnhopO3) |
| [`com.iosapp.kidschanger/KidsExtensions.dylib/Anna_ShareUtils.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/Anna_ShareUtils.c) | 64 | 0 | Canonical unobfuscated shared utility framework (== y4cEY6vyuRuwzvNQum in KidsAutov4) |
| [`com.iosapp.kidschanger/KidsExtensions.dylib/Anna_Stopwatch.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/Anna_Stopwatch.c) | 2 | 0 | Canonical unobfuscated timer (== AqzAVyeiDOK5E26prdiHnC8) |
| [`com.iosapp.kidschanger/KidsExtensions.dylib/Anna_TeleReporter.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/Anna_TeleReporter.c) | 11 | 0 | Canonical unobfuscated Telegram reporting client (== iu1Qt6p7He6ZeroY4oem) |
| [`com.iosapp.kidschanger/KidsExtensions.dylib/BundleObject.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/BundleObject.c) | 17 | 0 |  |
| [`com.iosapp.kidschanger/KidsExtensions.dylib/KCSettingsManager.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/KCSettingsManager.c) | 11 | 0 |  |
| [`com.iosapp.kidschanger/KidsExtensions.dylib/SubclassHooker.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/SubclassHooker.c) | 1 | 0 |  |
| [`com.iosapp.kidschanger/KidsExtensions.dylib/UI_Utilities.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/UI_Utilities.c) | 28 | 0 | Canonical unobfuscated UI/toast/screenshot/viewport helper (== qELy5VAkGo4nd35wgqD) |
| [`com.iosapp.kidschanger/KidsExtensions.dylib/entrypoints_and_ctors.c`](./com.iosapp.kidschanger/KidsExtensions.dylib/entrypoints_and_ctors.c) | 1 | 0 |  |

#### `iOSKidsChanger` (`arm64` SHA-256: `26d3d08d806a1d8c...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`com.iosapp.kidschanger/iOSKidsChanger/AlertHelpers.c`](./com.iosapp.kidschanger/iOSKidsChanger/AlertHelpers.c) | 6 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/AppSelectionViewController.c`](./com.iosapp.kidschanger/iOSKidsChanger/AppSelectionViewController.c) | 11 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/BackupManager.c`](./com.iosapp.kidschanger/iOSKidsChanger/BackupManager.c) | 19 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/DeviceInfoMan.c`](./com.iosapp.kidschanger/iOSKidsChanger/DeviceInfoMan.c) | 5 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/HTTPMethods.c`](./com.iosapp.kidschanger/iOSKidsChanger/HTTPMethods.c) | 3 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/HelperFunctions.c`](./com.iosapp.kidschanger/iOSKidsChanger/HelperFunctions.c) | 5 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/KCAppDelegate.c`](./com.iosapp.kidschanger/iOSKidsChanger/KCAppDelegate.c) | 11 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/KCLanguageManager.c`](./com.iosapp.kidschanger/iOSKidsChanger/KCLanguageManager.c) | 12 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/KCOptionsMenuView.c`](./com.iosapp.kidschanger/iOSKidsChanger/KCOptionsMenuView.c) | 24 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/KCRRSManager.c`](./com.iosapp.kidschanger/iOSKidsChanger/KCRRSManager.c) | 49 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/KCRootViewController.c`](./com.iosapp.kidschanger/iOSKidsChanger/KCRootViewController.c) | 65 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/KCSettingsManager.c`](./com.iosapp.kidschanger/iOSKidsChanger/KCSettingsManager.c) | 11 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/KCUtilitiesViewController.c`](./com.iosapp.kidschanger/iOSKidsChanger/KCUtilitiesViewController.c) | 25 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/SelectionDataManager.c`](./com.iosapp.kidschanger/iOSKidsChanger/SelectionDataManager.c) | 23 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/SelectionViewController.c`](./com.iosapp.kidschanger/iOSKidsChanger/SelectionViewController.c) | 12 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/ToastManager.c`](./com.iosapp.kidschanger/iOSKidsChanger/ToastManager.c) | 6 | 0 |  |
| [`com.iosapp.kidschanger/iOSKidsChanger/TransitionAnimation.c`](./com.iosapp.kidschanger/iOSKidsChanger/TransitionAnimation.c) | 2 | 0 |  |

#### `subdaemon` (`arm64` SHA-256: `d884aad7054c31fa...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`com.iosapp.kidschanger/subdaemon/entrypoints_and_ctors.c`](./com.iosapp.kidschanger/subdaemon/entrypoints_and_ctors.c) | 2 | 0 |  |

### `com.kids.utilities`

#### `KidsChanger` (`arm64` SHA-256: `f7958a17ee4a3da5...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`com.kids.utilities/KidsChanger/Kids_AppDelegate.c`](./com.kids.utilities/KidsChanger/Kids_AppDelegate.c) | 6 | 0 |  |
| [`com.kids.utilities/KidsChanger/Kids_RootViewController.c`](./com.kids.utilities/KidsChanger/Kids_RootViewController.c) | 18 | 0 |  |

#### `KidsSB.dylib` (`arm64` SHA-256: `9a684e0b628a52e7...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`com.kids.utilities/KidsSB.dylib/C_functions.c`](./com.kids.utilities/KidsSB.dylib/C_functions.c) | 15 | 0 |  |
| [`com.kids.utilities/KidsSB.dylib/entrypoints_and_ctors.c`](./com.kids.utilities/KidsSB.dylib/entrypoints_and_ctors.c) | 1 | 1 |  |

#### `KidsSettings` (`arm64` SHA-256: `dcdd52e256a3f604...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`com.kids.utilities/KidsSettings/KidsUtilsRootListController.c`](./com.kids.utilities/KidsSettings/KidsUtilsRootListController.c) | 24 | 0 |  |
| [`com.kids.utilities/KidsSettings/KidsUtilsSettings.c`](./com.kids.utilities/KidsSettings/KidsUtilsSettings.c) | 7 | 0 |  |

#### `KidsUtilsDaemon` (`arm64` SHA-256: `168650558867a776...`)

| File | Emitted | Omitted | Vai trò / Ghi chú |
|---|---:|---:|---|
| [`com.kids.utilities/KidsUtilsDaemon/C_functions.c`](./com.kids.utilities/KidsUtilsDaemon/C_functions.c) | 13 | 0 |  |
| [`com.kids.utilities/KidsUtilsDaemon/PrivateFunctions.c`](./com.kids.utilities/KidsUtilsDaemon/PrivateFunctions.c) | 12 | 0 |  |
| [`com.kids.utilities/KidsUtilsDaemon/SubFunctions.c`](./com.kids.utilities/KidsUtilsDaemon/SubFunctions.c) | 2 | 0 |  |
| [`com.kids.utilities/KidsUtilsDaemon/entrypoints_and_ctors.c`](./com.kids.utilities/KidsUtilsDaemon/entrypoints_and_ctors.c) | 1 | 0 |  |

