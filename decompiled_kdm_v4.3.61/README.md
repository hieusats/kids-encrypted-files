# Kids_DeviceManager v4.3.61 — Decompiled C# Source Tree (REA 7.0.0 + ILSpyCmd 9.1)

Nguồn: `kidsauto/KidsDeviceManager` release **`v4.3.61`** (`Kids_DeviceManager-win-Portable.zip`, SHA-256 `8e9588f81c4fc03860dc2e9e4faf8a4a59e8d539ef4d0a7e5e80906bdb8aa99d`, .NET 8 `net8.0` WindowsDesktop + Velopack).

## Tổng Quan & REA Evidence IDs

- **Desktop package scan (`rea inspect-desktop-application`)**: `2,728` files, family=`dotnet` (`ev_0b365ff5dafe65e432729de8c92e8a5d92d079a13852ffb3bb1b5cada925a597`)
- **`Kids_DeviceManager.dll`** (`4,857,344 B`, SHA-256 `c68550465343b3f7...`, `2,088` TypeDefs, `15,005` MethodDefs, **Obfuscar** `HideStrings` XOR `i ^ 0xAA` + Unicode names): artifact `ev_35a18150e8749d7ccf162ed0f7aefdf906588a77e0bb49a2fbcbf5666a2104ce`, members `ev_a1ac44f3c87bbf81c66dce147f8d259b0bb71a4f9255b70ac5ffedf5691635df`, native `ev_0ccf7ffd391003bc91e0ae6909c823d081021927cbe03bb0c99a9489261c0294`, hardening `ev_11cc5c84e56eeee95d7826da05803650d73bdde4642cc985bd1060c389290a55`.
- **`AirPlay.Core2.dll`** (`672,256 B`, SHA-256 `0ca65227e1e9512f...`, `174` TypeDefs, `804` MethodDefs, **không obfuscate**): artifact `ev_ff48d9c3049c3d933287bfb9f73bf1b543ce110d6c4cac781c71c0e8d16a2b29`, members `ev_f2c2d7b9d43ec508dd6cc5d2cbd3b07c15a87fb2a50cd0df412601d5d2371e34`.
- **`Tool/Script_Creator.exe`** (`339,968 B`, PE32 .NET, `11` TypeDefs, `142` MethodDefs): bọc **ConfuserEx** (`ConfusedByAttribute`, artifact `ev_ac8afc80e585de5d2e3b18e52d17a1972dd553bc6366a0b5200abef2e482c940`, members `ev_3ca4267e6ba44ef00b292273815cadebbe61977031aada009e06539cf4814e9e`); không giải gói.

## Thống Kê Đầu Ra & Ranh Giới Loại Trừ

- **`AirPlay.Core2/`**: `79` file `.cs` sạch (AirPlay 2 / AirTunes / RTSP / RAOP / H.264 Mirroring server).
- **`Kids_DeviceManager/` (clean namespaces)**: `231` file `.cs` đã khôi phục chuỗi Obfuscar inline (`28` file chuyên biệt bị loại bỏ, `14` member hỗn hợp được lược bỏ).
- **`Kids_DeviceManager/Obfuscated_Core/`**: `174` file `.cs` tách riêng từ phần obfuscate `-/-.cs` đã khôi phục chuỗi Obfuscar inline (`3` class bị loại bỏ hoàn toàn: `_00A0._202D, _00A0._204D, _1680._2048`; `33` member hỗn hợp được lược bỏ; bảng byte thô `346CD0F5` không được xuất).

> **Giới hạn phạm vi**: Cố ý loại trừ các class/method liên quan đến DRM/kiểm tra bản quyền (`validateinfo`, `authenkeys`, `LicenseKey`, `VerifyResult`, `HWID`, `_00A0._204D`), trích xuất cookie (`Cmd_GetCookies`, `safariCookie`, `_1680._2048`), giải captcha (`_00A0._202D`) và tạo/mua tài khoản/OTP tự động (`HOTMAIL_*`, `MAILCHEAP_*`, `SHOPCLONE_*`, `Cmd_GetOTP*`).

## Các Class Lõi Lớn Đã Tách Từ `Obfuscated_Core/`

| File | Symbol gốc | Vai trò suy luận | Bytes | Redacted |
|---|---|---|---:|---:|
| [`_2000___2024__TCP_2702_AirPlay_SSH.cs`](./Kids_DeviceManager/Obfuscated_Core/_2000___2024__TCP_2702_AirPlay_SSH.cs) | `_2000._2024` | TCP_2702, AirPlay, SSH, Proxy, RRS, SQLite, WinForms, HID | 824,002 | 24 |
| [`_1680___202A__TCP_2702_HTTP_16688_AirPlay.cs`](./Kids_DeviceManager/Obfuscated_Core/_1680___202A__TCP_2702_HTTP_16688_AirPlay.cs) | `_1680._202A` | TCP_2702, HTTP_16688, AirPlay, HID | 88,597 | 3 |
| [`_00A0___2022__WinForms.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___2022__WinForms.cs) | `_00A0._2022` | WinForms | 50,835 | 0 |
| [`_1680___2024.cs`](./Kids_DeviceManager/Obfuscated_Core/_1680___2024.cs) | `_1680._2024` | helper | 37,196 | 1 |
| [`_1680___206D__TCP_2702_HID.cs`](./Kids_DeviceManager/Obfuscated_Core/_1680___206D__TCP_2702_HID.cs) | `_1680._206D` | TCP_2702, HID | 35,044 | 1 |
| [`_1680___204A__HID.cs`](./Kids_DeviceManager/Obfuscated_Core/_1680___204A__HID.cs) | `_1680._204A` | HID | 32,536 | 0 |
| [`_1680___2003__TCP_2702_Proxy_RRS.cs`](./Kids_DeviceManager/Obfuscated_Core/_1680___2003__TCP_2702_Proxy_RRS.cs) | `_1680._2003` | TCP_2702, Proxy, RRS | 31,845 | 0 |
| [`_00A0___2050__SQLite.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___2050__SQLite.cs) | `_00A0._2050` | SQLite | 30,711 | 0 |
| [`_00A0___202E__TCP_2702.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___202E__TCP_2702.cs) | `_00A0._202E` | TCP_2702 | 29,450 | 0 |
| [`_00A0___202C__TCP_2702.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___202C__TCP_2702.cs) | `_00A0._202C` | TCP_2702 | 27,772 | 0 |
| [`_00A0___2006__ADB.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___2006__ADB.cs) | `_00A0._2006` | ADB | 21,323 | 0 |
| [`_00A0___206E.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___206E.cs) | `_00A0._206E` | helper | 20,877 | 0 |
| [`_00A0___2011__WinForms.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___2011__WinForms.cs) | `_00A0._2011` | WinForms | 19,166 | 0 |
| [`_00A0___2025__WinForms.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___2025__WinForms.cs) | `_00A0._2025` | WinForms | 17,521 | 0 |
| [`_1680___2010__TCP_2702_Proxy.cs`](./Kids_DeviceManager/Obfuscated_Core/_1680___2010__TCP_2702_Proxy.cs) | `_1680._2010` | TCP_2702, Proxy | 16,305 | 0 |
| [`_2006___2048__TCP_2702.cs`](./Kids_DeviceManager/Obfuscated_Core/_2006___2048__TCP_2702.cs) | `_2006._2048` | TCP_2702 | 13,646 | 2 |
| [`_1680___2013__TCP_2702_SSH.cs`](./Kids_DeviceManager/Obfuscated_Core/_1680___2013__TCP_2702_SSH.cs) | `_1680._2013` | TCP_2702, SSH | 13,418 | 0 |
| [`_00A0___2029__WinForms_HID.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___2029__WinForms_HID.cs) | `_00A0._2029` | WinForms, HID | 12,537 | 0 |
| [`_1680___2052.cs`](./Kids_DeviceManager/Obfuscated_Core/_1680___2052.cs) | `_1680._2052` | helper | 12,444 | 0 |
| [`_00A0___205E.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___205E.cs) | `_00A0._205E` | helper | 10,529 | 0 |
| [`_2000___2007__HID.cs`](./Kids_DeviceManager/Obfuscated_Core/_2000___2007__HID.cs) | `_2000._2007` | HID | 10,468 | 0 |
| [`_00A0___202A__WinForms.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___202A__WinForms.cs) | `_00A0._202A` | WinForms | 10,111 | 0 |
| [`_1680___2022.cs`](./Kids_DeviceManager/Obfuscated_Core/_1680___2022.cs) | `_1680._2022` | helper | 10,088 | 0 |
| [`_00A0___2056.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___2056.cs) | `_00A0._2056` | helper | 9,960 | 0 |
| [`_00A0___204E__HID.cs`](./Kids_DeviceManager/Obfuscated_Core/_00A0___204E__HID.cs) | `_00A0._204E` | HID | 8,668 | 0 |
