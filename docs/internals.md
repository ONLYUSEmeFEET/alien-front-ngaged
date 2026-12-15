# Alien Front (Nokia N-Gage) Technical Internals Specification

This document records verified binary layouts, engine boundaries, file formats, and network/save protocols extracted directly from the unpatched canonical Symbian 6.1 (EKA1) prototype binary `AF.APP` (CRC32 `8D7EC714`, UID3 `0x101FD3DF`) and `AFO.cfl`.

- **Address Conversion:** `raw_file_offset = 0x7C + (VA - 0x10000000)`
- **Architecture:** ARMv4T little-endian, uncompressed E32Image (`code_base = 0x10000000`, `code_sz = 0xEE0A4`, `data_sz = 0`, `bss_sz = 0`).
- **Developer / Engine:** Lavastorm Engineering (for Sega / Wow Entertainment) on Fathammer X-Forge 2.x (`AFO Version 0.5`).

---

## 1. Binary Memory Map & Code Boundary

| Virtual Address Range | Raw File Offsets | Size | Region |
| :--- | :--- | ---: | :--- |
| `0x10000000` - `0x1002C088` | `0x00007C` - `0x02C104` | ~176 KB | **Lavastorm Alien Front Game Core** (773 functions) |
| `0x1002C08C` - `0x1005D6A4` | `0x02C108` - `0x05D720` | ~198 KB | Fathammer X-Forge Scene Graph, XFF Loader (`0x10035400`-`0x10043B00`), X-Forge Net Server (`0x10052310`-`0x10052F4C`), XM Tracker Player (`0x1005334C`-`0x10059F3C`), PR3 Loader (`0x1005C694`) |
| `0x1005D6A8` - `0x100D4768` | `0x05D724` - `0x0D47E4` | ~476 KB | Symbian `NewApplication` (`0x1005D6A8`), `XFcGL` Rasterizer, `XFcLogger` (`0x10062270`), FPS Profiler (`0x1005E3E8`), CFL3 VFS, PCX/TGA/WAV codecs, C++ runtime |
| `0x100D476C` - `0x100EE0A4` | `0x0D47E8` - `0x0EE120` | ~102 KB | 465 ARM Import Thunks, 482-slot IAT (`0x100ED914`), Vtables & Rodata |

### ENGAGE Scene Crack 16-Byte Delta (Why Unpatched `AF.APP` Is Canonical)

The ENGAGE cracked `AF.APP` (CRC32 `958535A8`) overwrites 4 ARM import stubs with `BX LR` (`0xE12FFF1E`):

- `file 0x0D4C18` (`VA 0x100D4B9C`): `EUSER[100039e5].DLL` ordinal `223` (MMC check exit)
- `file 0x0D5DD8` (`VA 0x100D5D5C`): `GAMECOMMS[101f5ee2].DLL` ordinal `2` (`CGameBTComms::BluetoothPowerState`)
- `file 0x0D5DE8` (`VA 0x100D5D6C`): `GAMECOMMS[101f5ee2].DLL` ordinal `34` (`CGameBTComms::SetBluetoothPowerState`)
- `file 0x0D5DF8` (`VA 0x100D5D7C`): `GAMECOMMS[101f5ee2].DLL` ordinal `27` (`CGameBTComms::NewL`)

---

## 2. Core Game Classes & Vtable Map (`0x10000000`-`0x1002C088`)

The master `AfoApp` object is initialized in `FUN_100000cc` (`VA 0x100000CC`, file `0x000148`, vtable `0x100ECD48`). Key sub-objects and game screens:

| Subsystem / Class | Vtable VA | Key Functions (VA) | Role |
| :--- | :--- | :--- | :--- |
| `AfoApp` (Master App) | `0x100ECD48` | `0x100000CC` (init), `0x100004A0` (tick), `0x10000ACC` (asset reg), `0x10001568` (audio reg), `0x1000190C` (fonts) | Owns X-Forge scene/renderer, audio manager, UI manager, level table, Bluetooth comms (`+0x104`), preferences (`+0x7C`) |
| `AfoStrings` | `0x10028A8C` pool | `0x1002869C` | 240 English UI, menu, briefing, training, and Arena strings |
| `AfoLevelTable` | (allocated `0x94` B) | `0x10019D34` | 9 levels: 0-3 SP (`city`, `cave`, `beach`, `airport`), 4-7 MP (`multiplayer_*`), 8 Training (`training_airport`) |
| `AfoSplashScreen` | `0x100E9F70`, `0x100E9A58` | `0x10027C80`, `0x1002A760` | 6 splash screens (`nokia`, `sega`, `wow`, `lavastorm`, `fathammer`, `afo`) |
| `AfoMainMenu` | `0x100E9FD0` | `0x1001B804`, `0x1001B970`, `0x10028488` | Arcade, Tactics, Online, Options + starfield |
| `AfoSelectSide` | `0x100EB7A8` | `0x10025470`, `0x1002561C` | Human Army vs. Triclops Alien faction select |
| `AfoSelectTank` / `Alien` | - | `0x10025B54`, `0x100244B8` | 2D vehicle select (replaced cut 3D `select_tank.xff` / `select_alien.xff`) |
| `AfoDifficultyScreen` | - | `0x10010D50` | Easy (`1x`), Medium (`2x`), Hard (`4x`) |
| `AfoOverworldMap` | `0x100EC1B0` | `0x1001F8FC` | Tactics & Arcade map (`background_tactics/army/alien.pcx`, `secured.pcx`) |
| `AfoSelectLevel` | `0x100EBE68` | `0x100248F0` | Mission briefing & stage selector |
| `AfoGameplayHUD` | - | `0x10024158`, `0x100223F0` | HUD (`hud.pcx`, `hud_Alien.pcx`, kills digits, radar) |
| `AfoWinLoseScreen` | `0x100EAA5C` | `0x10015208`, `0x10015758` | Score summary (`kills * 50 * (1 + accuracy) * diff_mult`) |
| `AfoRankingsScreen` | `0x100EA3A4` | `0x100228F8`-`0x10023320` | Local high scores (`rankings.dat`) |
| `AfoSaveManager` | - | `0x100237E0`, `0x10023E30`, `0x100143F4`, `0x100175E8` | Multi-slot saves (`save0%ld.dat`) + `autosave.dat` |
| `AfoEntityBase` / Vehicles | `0x100E9AF8`, `0x100EA444`, `0x100EA840`, `0x100EB1E4` | `0x1000D830`, `0x1000DBB8`, `0x1000E8F4`, `0x1002814C`, `0x1002B5EC` | Player & AI vehicles (Abrams `3001`, M109A2 `3002`, Merkava `3003`, Hovercraft `3009`, Walker `3008`, Spider `3007`) |
| `AfoBossEntity` | `0x100ED144`, `0x100ED1B4` | `0x1000C814`, `0x1000C918` | Alien Queen + 3 Sub-bosses (`7001`-`7003`), Human Boss + 3 Sub-bosses (`7011`-`7013`) |
| `AfoTriggerSystem` | `0x100E92E8`, `0x100E93C4`, `0x100EB298`, `0x100EB38C` | `0x1002112C`, `0x1002156C`, `0x10026E34`, `0x10027410`, `0x1002AB94`, `0x1002B47C` | `Room01`-`Room07`, `Door*`, `start_trigger:*`, `end_trigger:*`, `catch_trigger:*`, `throw_trigger:*`, `spawn_type:*`, `AI_type:*`, `checkpt_num:*`, `cannon_disabled`, `missiles_infinite` |
| `AfoMultiplayerLobby` | `0x100EC3C4`, `0x100EC418`, `0x100EC144` | `0x1001CE6C`-`0x1001EEC0` | Host/Join UI, Bluetooth power check, X-Forge net session & packet dispatch (`0x1001E7E8`) |
| `AfoArenaClient` | `0x100E969C` | `0x10004554`-`0x10008600` | N-Gage Arena login, account reg, XML `submit` (`0x10005554`), `proximityList` (`0x10005A00`), Top 10 (`0x10005C04`) |

---

## 3. X-Forge Engine Boundary Summary (208 Functions)

The 773 game functions cross into X-Forge (`0x1002C08C`-`0x100D4768`) via only **208 unique entry points**. The highest-traffic primitives are:

- **App / Allocator / Timer:** `FUN_1005dae4` (125 calls, `XFcCore::getApp()`), `FUN_1005e5bc` (29 calls, `operator new`), `FUN_1005e5c8` (18 calls, `new[]`), `FUN_1005e5d4`/`0x1005e5dc` (86 calls, `delete`/`delete[]`), `FUN_1005d788` (13 calls, `XFcCore::getTick()`).
- **2D Graphics & Surfaces:** `FUN_1005edec` (58 calls, `XFcGL::getSecondary()`), `FUN_1006a878` (27 calls, `XFcGLSurface::createFromImage`), `FUN_1006b4e4`/`0x1006b56c` (29 calls, surface blit), `FUN_1006b35c`/`0x1006b364` (color-key `0xFFFF00FF`), `FUN_1006b374`/`0x1006b37c` (surface width/height).
- **Fixed-Point Math (Q16.16):** `FUN_1006a364` (33 calls, fixed-point mul), `FUN_10069fac` (12 calls, fixed-point div), `FUN_10066a68` (7 calls, vector/matrix ops).
- **Scene Graph & Nodes:** `FUN_1002c0b8` (create scene), `FUN_1002c30c` (attach child), `FUN_1002db88`/`0x1002dd5c`/`0x1002de48` (node lookup & transform), `FUN_10032124` (node ID), `FUN_100320e0` (node name), `FUN_10032e74` (render/update node).
- **File I/O & Strings:** `FUN_10062b18` (`XFcFile::open`), `FUN_100631e8` (`XFcFile::exists`), `FUN_10062d94` (`XFcFile::remove`), `FUN_10060d44` (`sprintf`), `FUN_10061628` (`strdup`), `FUN_10061868` (`strcmp`), `FUN_10061990` (`strlen`).
- **Audio & Threads:** `FUN_1005189c` (audio init), `FUN_1005610c` (XM player), `FUN_1006d8b0`/`0x1006d900` (`XFcMutex::lock/unlock`).

---

## 4. Binary File Format Specifications

### 4.1 CFL3 Archive (`AFO.cfl`)
- **Header (20 bytes):** `"CFL3"` (4B), `u32 toc_offset`, `u32 toc_uncomp_size`, `u32 field_0c`, `u32 field_10`.
- **TOC at `toc_offset`:** `u32 comp_id` (0=stored, 1=zlib), `u32 comp_size`, `u32 uncomp_size`, payload.
- **TOC Entry:** `u32 uncomp_size`, `u32 file_offset`, `u32 comp_type`, `u16 name_len`, `char name[name_len]`.
- **Data Block at `file_offset`:**
  - `comp_type == 0`: `u32 raw_size` followed by `raw_size` uncompressed bytes.
  - `comp_type == 1`: `u32 comp_size`, `u32 uncomp_size`, zlib/deflate stream (Adler-32 trailer may be omitted/zeroed; use raw deflate after skipping 2-byte zlib header).
- **Footer (8 bytes at EOF):** `u32 total_file_size`, `"3CFL"` (4B).

### 4.2 XFF v2.1 Scene & Mesh Format (`0x10035D24` - `0x10043A68`)
Sequential 12-byte-headed chunks parsed in 2 passes (Pass 0 allocates resources/nodes; Pass 1 links parent-child hierarchy, materials, vertex buffers, and properties). All floating-point fields in `.xff` files are standard **little-endian 32-bit IEEE 754 floats** (converted to Q16.16 on ARM via `exp - 0x86`).

**Chunk Header (12 bytes):** `u16 chunk_type`, `u16 chunk_version`, `u32 chunk_id`, `u32 chunk_size` (payload length).

| Type ID | Name | Verified Payload Summary |
| :--- | :--- | :--- |
| `0x0002` (2) | Group Node | `i32 parent_id`, `u8 len`, `char name[]`, `float pos[3]`, `float quat[4]`, `float scale[3]` |
| `0x0003` (3) | Helper Node | `i32 parent_id`, `u8 len`, `char name[]`, `float pos[3]`, `float quat[4]`, `float scale[3]` |
| `0x0004` (4) | Mesh | `i32 parent_id`, `u8 len`, `char name[]`, `u16 submesh_cnt`, per submesh: `u32 vb_id`, `i32 fl_id`, `[v>1: i32 tib_id]`, `u32 mat_id`, `i32 tex_id`, `[v>2: i32 refl_id]`, `u32 v_off`, `u32 count`, `u8 prim_type` (1=tri list, 2=tri strip, 3=tri fan) |
| `0x0005` (5) | Camera | `i32 parent_id`, `i32 target_id`, `u8 len`, `char name[]`, `float pos[3]`, `float quat[4]`, `float fov`, `float near`, `float far` |
| `0x0006` (6) | Light | `i32 parent_id`, `u8 len`, `char name[]`, `float pos[3]`, `float quat[4]`, light params |
| `0x0007` (7) | Target | `i32 parent_id`, `u8 len`, `char name[]`, `float pos[3]` |
| `0x0008` (8) | Particle Ref | `i32 parent_id`, `u8 len`, `char name[]`, `float scale`, `u8 pr3_len`, `char pr3_file[]` |
| `0x0009` (9) | Sprite | `i32 parent_id`, `u8 len`, `char name[]`, billboard params |
| `0x000A` (10) | Sound Source | `i32 parent_id`, `u8 len`, `char name[]`, sample ref |
| `0x000B` (11) | Sound Listener | `i32 parent_id`, `u8 len`, `char name[]` |
| `0x000C` (12) | Collision / Trigger | `i32 parent_id`, `u16 shape_type` (1/4/0x65), `u8 len`, `char name[]`, shape data |
| `0x03E9` (1001) | Vertex Buffer | `u32 flags` (1=norm, 2=argb, 4=uv), `u16 stride`, `u32 vcount`, `vcount` vertices (`pos[3]`, `[norm[3]]`, `[argb]`, `[uv[2]]`) |
| `0x03EA` (1002) | Face List | `u16 index_count`, `u16 indices[index_count]` |
| `0x03EB` (1003) | Material | `u32 amb, diff, spec, emis`, `float shininess`, `u32 flags`, `u32 blend`, `u8 src_b`, `u8 dst_b`, `[v>=2: float alpha]` |
| `0x03EC` (1004) | Texture | `u8 len`, `char filename[]` |
| `0x03ED` (1005) | Animation | `i32 parent_id`, `u8 len`, `char name[]`, keyframe tracks |
| `0x03EE` (1006) | External XFF Ref | `i32 parent_id`, `u8 len`, `char name[]`, `pos[3]`, `quat[4]`, `scale[3]`, `u8 file_len`, `char xff_file[]`, `u8 mode` |
| `0x03EF` (1007) | Joint | `u32 nodeA`, `u32 nodeB`, `float params[3..5]` |
| `0x03F0` (1008) | Triangle Info Buffer | `u16 tri_count`, `u32 flags` (1=3x u32 color, 2=3x float norm, 4=6x float uv) |
| `0x03F1` (1009) | User Property Block | `u32 target_node_id`, `u32 len`, `bytes[len]` (`AI_type:*`, `spawn_type:*`, triggers) |
| `0x07D0+` (2000+) | Lavastorm Entity Nodes | Custom game-specific Group-derived nodes (`gr_Room*`, `army_spawn*`, `alien_spawn*`, `Door*`, pickups, vehicles); exact same 45+N-byte payload as `0x0002` Group (`parent_id`, `pstr name`, `pos[3]`, `quat[4]`, `scale[3]`) |

### 4.3 PR3 v3 Particle System (`PS\x00\x03`, `FUN_1005C694`)
3 files in `AFO.cfl`: `bullet.pr3` (289 B), `mech_overheat_sparks.pr3` (280 B), `tank_explosion.pr3` (441 B). Starts with 4-byte magic `PS\x00\x03`, followed by emitter flags, IEEE 754 float velocity/gravity/lifetime/scale envelopes, and texture reference.

### 4.4 Save, Preferences & Ranking Files
- **`preferences.dat` (`0x10001DC8` / `0x10002018`):** 4 bytes (`sound_on`, `bgm_vol`, `sfx_vol`, `backlight`), 2 length-prefixed strings (`arena_user`, `arena_pass`, max 64B each), 1 byte (`save_login_flag`).
- **`rankings.dat` (`0x1002329C` / `0x10023320`):** `u8 count`, followed by `count` pairs of (`string name`, `u32 score`).
- **`autosave.dat` / `save0%ld.dat` (`0x100175E8`):** Serializes mission state + player entity + allied units + `u8 enemy_count` + enemy `(name, state)` tuples + `u32 elapsed_time`.

### 4.5 Real-Time Multiplayer Packet Protocol (`FUN_1001E7E8`)
All packets begin with a 1-byte opcode:
- `0x00`: Quit / Disconnect (1 byte).
- `0x01`: Clock Sync / Heartbeat (9 bytes: `[0x01][u32 server_tick_ms][i32 drift_ms]`, sent every 2000 ms).
- `0x02`: Match Handshake / Config (77 bytes: `[0x02][u32 host_tick][u32 game_id][u32 proto_ver][char config[64]]`).
- `0x03`: Handshake ACK (2 bytes: `[0x03][u8 accepted]`).
- `0x04`: Client Ready (1 byte).
- `0x05`: Synced Match Start (5 bytes: `[0x05][u32 start_tick_ms]`).
- `0x06`: Pause Game (1 byte).
- `0x07`: Resume Game (1 byte).

### 4.6 Local N-Gage Arena Protocol (`0x10005554` - `0x10005DFC`)
- **Submit (`0x10005554`):** Records `(gameuserid, level, difficulty, vehicle, count, score, accuracy, kills, shots, highscore)`.
- **Top 10 (`0x10005C04`) & Closest 10 (`0x10005A00`):** Queries `hsfilter` board filtered by optional `level`, `difficulty`, and `vehicle`, returning CSV rows of `(username, score)`.
