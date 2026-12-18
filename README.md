# Alien Front (Nokia N-Gage) Restoration & Native PC Recompilation

Native Windows x64 static recompilation and Nokia N-Gage restoration for the canceled Sega / Lavastorm Engineering prototype **Alien Front** (N-Gage Beta v0.5). It runs the original game natively on Windows 11 with zero ARM emulation, restores 1v1 multiplayer (LAN and local split-screen), unlocks cut 3D models, hangars, and voices, adds Arcade Mode, and ships a standalone `.bps` patcher for original N-Gage files.

*AI Disclosure: Developed with AI assistance from Gemini 4 (Gemini 4 Neon) in Google Antigravity.*

<p align="center">
  <a href="https://recomplauncher.com"><picture><source media="(prefers-color-scheme: dark)" srcset="https://recomplauncher.com/assets/press/launcher/badge-light.svg"><img alt="Get it on RecompLauncher" src="https://recomplauncher.com/assets/press/launcher/badge-dark.svg" height="48"></picture></a>
</p>

<p align="center">
  <img src="docs/screenshots/hero.png" alt="Alien Front N-Gage 16:9 Widescreen Arcade Mode">
</p>

## Screenshots

| Original Title Screen (176x208) | Arcade Mode Title Screen (176x208) |
| :---: | :---: |
| ![Original Title Screen](docs/screenshots/title_original.png) | ![Arcade Mode Title Screen](docs/screenshots/title_arcade.png) |

| Restored 3D Army Hangar | Restored 3D Alien Hangar |
| :---: | :---: |
| ![3D Army Hangar](docs/screenshots/hangar_human.png) | ![3D Alien Hangar](docs/screenshots/hangar_alien.png) |

| 2x Hi-Res Arcade Mode | Restored 3D Alien Hovercraft |
| :---: | :---: |
| ![2x Hi-Res Arcade Mode](docs/screenshots/hires_2x.png) | ![Restored 3D Alien Hovercraft](docs/screenshots/arcade_alien_dc.png) |

| 1v1 Local Split-Screen Multiplayer | F10 In-Game Settings Overlay |
| :---: | :---: |
| ![1v1 Split-Screen](docs/screenshots/splitscreen_1v1.png) | ![F10 Settings Overlay](docs/screenshots/settings_f10.png) |

## What's Included

- **Authentic Native x64 Port:** Launches into the original Alien Front title screen and campaigns by default. Authentic `176x208` resolution and `30 FPS` are the default settings, with native audio mixing and save rankings.
- **Restored 1v1 Multiplayer:** Host or join 1v1 matches over UDP LAN, or toggle single-window 2P split-screen live with `F9`. Player 2 inherits all active Player 1 options automatically, and two players can share one keyboard or use dual SDL2 gamepads.
- **Cut Content Restoration:** Fixes the missing 3D Alien Hovercraft player model, restores the unused destroyed M109A2 and Merkava tank wrecks, enables the unused 3D Army and Alien hangar selection scenes, and wires all 8 unused voice clips back into combat.
- **3D Campaign Enemies & Arena Fixes:** Replaces campaign enemy billboards with their real 3D vehicle models on PC, patches the Army Base ground holes, and welds collision seams across all four multiplayer arenas so enemies cannot clip behind walls.
- **Alien Front Arcade Mode:** Switch `GAME MODE` to `ARCADE` in `F10`, `afo_settings.ini`, or RecompLauncher. Play an endless 4-stage countdown loop (180-second start, +30 seconds per stage clear, 15 kills per stage, continues that divide your final score) with baked pixel fonts, custom splash and results screens, and a separate Arcade Top 10 table.
- **PC Display, Audio & Key Remapping:** Switch between Authentic `176x208`, 2x Hi-Res `352x416`, and 16:9 Widescreen `368x208` in `F10`, enable optional Nokia N-Gage LCD display filters (`Nearest Neighbor`, `Smooth`, `N-Gage LCD`, `Smooth + N-Gage LCD` with adjustable grid and tone, by RazvanG), toggle `60 FPS`, toggle fullscreen with `Alt+Enter`, remap all P1, P1 Alt, and P2 Split-Screen keys in `F10 -> REMAP KEYS` or `afo_settings.ini`, and auto-load optional Dreamcast WAV packs from `packs/`.
- **Standalone N-Gage `.bps` Patcher:** Patch your own canonical `AF.APP` and `AFO.cfl` into a playable Nokia N-Gage *Alien Front Arcade* MMC folder with baked Arcade assets, 3D enemies, and watertight arenas.

## How to Play

No copyrighted game files are included with this release. You must provide your own canonical N-Gage **Alien Front Beta v0.5** files (`AF.APP` and `AFO.cfl`).

1. Install via **RecompLauncher** (recommended) and point it to your folder containing `AF.APP` and `AFO.cfl`, or extract `AlienFront-NGage-Win64.zip` manually.
2. For manual installs, copy your canonical `AF.APP` and `AFO.cfl` next to `AlienFront_x64.exe` (or into `assets/canonical/`).
3. Launch `AlienFront_x64.exe`.
4. Press `F10` at any time to switch between Campaign and Arcade Mode, remap keys, or change display and audio options. Press `F9` to toggle 2P split-screen, or `Alt+Enter` for fullscreen.

Settings are saved automatically to `afo_settings.ini`. Campaign saves and Arcade Top 10 scores are stored under `saves/` (and `saves_p2/` for Player 2).

## Controls & Hotkeys

All keyboard bindings can be remapped live in `F10 -> REMAP KEYS` (`P1 MAIN`, `P1 ALT`, and `P2 SPLIT` profiles) or edited directly in `afo_settings.ini`.

### Single-Player Defaults (Keyboard + Numpad + Gamepad)

| Action | P1 Main | P1 Alt (Numpad) | Gamepad |
| :--- | :--- | :--- | :--- |
| Drive / Turn | `W A S D` | Arrow Keys | Left Stick / D-Pad |
| Strafe Left / Right | `Q` / `E` | `Numpad 4` / `Numpad 6` | `LB` / `RB` or Right Stick X |
| Fire Main Weapon | `Space` | `Numpad 5` | `A` or `RT` |
| Fire Missile / Secondary | `Left Ctrl` | `Numpad 7` | `B`, `X`, or `LT` |
| Select / Confirm (LSK) | `Enter` | `Numpad Enter` | `Start` |
| Back / Pause (RSK) | `Backspace` | `Numpad -` | `Back` |
| Toggle 2P Split-Screen | `F9` | Keyboard | Keyboard |
| Settings & Key Remap | `F10` | Keyboard | Keyboard |
| Toggle Fullscreen | `Alt+Enter` | Keyboard | Keyboard |
| Quit | `Esc` | Keyboard | Window Close |

### 2P Local Split-Screen Defaults (`F9` or `--splitscreen`)

| Action | Player 1 (Left Half / Pad 1) | Player 2 (Right Half / Pad 2) |
| :--- | :--- | :--- |
| Drive / Turn | `W A S D` | Arrow Keys |
| Strafe Left / Right | `Q` / `E` | `Numpad 4` / `Numpad 6` |
| Main Weapon | `Space` | `Numpad 5` |
| Secondary Missile | `Left Ctrl` | `Numpad 7` |
| Select (LSK) / Back (RSK) | `Enter` / `Backspace` | `Numpad Enter` / `Numpad -` |

If only one gamepad is connected in split-screen mode, it controls Player 2 so Player 1 can use the keyboard.

## Command-Line Options

| Flag | Description |
| :--- | :--- |
| `--game-dir <dir>` | Folder containing `AF.APP` and `AFO.cfl` (also checks `System/Apps/AFO/`) |
| `--af-app <path>` | Direct path to canonical `AF.APP` |
| `--assets <dir>` | Directory containing `AFO.cfl` |
| `--saves <dir>` | Directory for save data and Arcade high scores |
| `--ini <path>` | Custom path for `afo_settings.ini` |
| `--campaign` | Launch in Original Alien Front Campaign mode |
| `--arcade` | Launch in Alien Front Arcade mode |
| `--splitscreen` | Start directly in 2P local split-screen |
| `--net-port <port>` | UDP port for 1v1 LAN multiplayer (default `22222`) |
| `--join <ip>` | Connect to a 1v1 LAN host at `<ip>` |
| `--host-name <name>` | Custom display name in multiplayer lobbies |
| `--hires` | Launch in 2x Hi-Res internal rendering (`352x416`) |
| `--widescreen` | Launch in 16:9 Widescreen internal rendering (`368x208`) |
| `--60fps` | Enable smooth 60 FPS pacing |
| `--filter <mode>` | Enable N-Gage LCD display filter (`off`, `nearest`, `smooth`, `lcd`, `smooth-lcd`) |
| `--audio-pack` | Enable optional user WAV pack mixing from `packs/` |

## Optional `packs/` Audio Folder & Dreamcast Audio Importer

Create a `packs/` folder next to `AlienFront_x64.exe` and keep `PACKS/ AUDIO` enabled in `F10`. When Dreamcast WAV music tracks are detected in `packs/`, the native Nokia XM music is muted automatically and each stage plays its matching track.

If you own a Dreamcast `.gdi` dump of *Alien Front Online* (or extracted `.ADX` files), run the included zero-dependency Python 3 importer to decode and populate `packs/`:

```powershell
python tools/import_dc_audio.py --gdi path\to\dreamcast_folder --out packs
```

Pass `--list` to browse all `.ADX` tracks on your disc, or override individual slots with `--menu`, `--human`, and `--alien`.

## Nokia N-Gage `.bps` Hardware & Emulator Patch

`AlienFront-Arcade-NGage-BPS.zip` patches your own canonical `AF.APP` and `AFO.cfl` into a restored Nokia N-Gage *Alien Front Arcade* MMC folder playable on real hardware or EKA2L1:

```powershell
python ngage_patcher.py --af-app path\to\AF.APP --cfl path\to\AFO.cfl --out patched_mmc
```

You can also apply `alien_front_arcade_af_app.bps` and `alien_front_arcade_afo_cfl.bps` with desktop Flips or browser patchers such as RomPatcher.js.

## Building from Source

Requires Windows 11, CMake 3.20+, Ninja, and MinGW-w64 GCC (`C:\mingw64\bin`), with SDL2 2.30.11 placed under `third_party/SDL2-2.30.11/x86_64-w64-mingw32`.

```powershell
$env:PATH = "C:\mingw64\bin;$env:PATH"
cmake -B build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build -j 8
```

## Technical Details

For the full binary lifting architecture, memory maps, E32/XForge hooks, N-Gage ARMv4 patch tables, and automated A/B verification commands, see [docs/internals.md](docs/internals.md).

Created by [ONLYUSEmeFEET](https://github.com/ONLYUSEmeFEET) with AI assistance from Gemini 4 (Gemini 4 Neon) in Google Antigravity. Nokia N-Gage LCD display filters (`ngage-lcd-filters`) by **RazvanG** ([razvang-dev/ngage-lcd-filters](https://github.com/razvang-dev/ngage-lcd-filters)). Released under the [MIT License](LICENSE).
