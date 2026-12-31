# Alien Front Arcade - Nokia N-Gage `.bps` Patch (v1.1)

These `.bps` patches convert a clean Nokia N-Gage **Alien Front Beta v0.5** dump (`AF.APP` and `AFO.cfl`) into **Alien Front Arcade**, playable on real N-Gage hardware or EKA2L1.

For the main ROMhacking download page, screenshots, and full patch notes, see [ONLYUSEmeFEET/game-patches/alien-front-arcade](https://github.com/ONLYUSEmeFEET/game-patches/tree/main/alien-front-arcade).

## What Changed in v1.1

- Upgraded text rendering to two-pass 8-neighbor black outlines.
- Removed boxy modal panels, HUD strips, and filler button-legend footers.
- Switched Continue, Results, High Score, and Top 10 back to the clean retail Earth-in-space backdrop.
- Shrunk `alien_front_arcade_afo_cfl.bps` from `148,292` to `67,042` bytes by dropping 8 unused UI PCX files.

## How to Apply

### Option A: Flips or RomPatcher.js
1. Apply `alien_front_arcade_af_app.bps` to your clean `AF.APP`.
2. Apply `alien_front_arcade_afo_cfl.bps` to your clean `AFO.cfl`.
3. Copy both patched files into `System/Apps/AFO/` on your N-Gage MMC or EKA2L1 drive (`E:\System\Apps\AFO\`) alongside `AF.RSC`, `AF.AIF`, and `AF_caption.rsc`.

### Option B: Python CLI (`tools/ngage_patcher.py`)
```powershell
python tools/ngage_patcher.py apply --source path\to\AF.APP --patch patches\ngage\alien_front_arcade_af_app.bps --output patched_mmc\System\Apps\AFO\AF.APP
python tools/ngage_patcher.py apply --source path\to\AFO.cfl --patch patches\ngage\alien_front_arcade_afo_cfl.bps --output patched_mmc\System\Apps\AFO\AFO.cfl
```

## Checksums

- Clean `AF.APP`: `995,828` bytes | SHA-256 `1554905586fa0fde0e7b8b3fbb511d1ba17a2c0dbb05817b7cdc390e93c0993a`
- Patched `AF.APP`: `995,368` bytes | SHA-256 `bf525b02deb517d981ae8d31a9ed27ab42685c60f703fa18d171b565a52424d2`
- `alien_front_arcade_af_app.bps`: `30,055` bytes | SHA-256 `42f24a9d29670298bb38b1104e2cc60cf47b267eb2a77860eb37b73fb48bbca9`
- Clean `AFO.cfl`: `5,938,371` bytes | SHA-256 `bb1471aaa290ee35e7b60668a1d87967a9f6aac3fa4266413d8a1f32ea6a4206`
- Patched `AFO.cfl`: `5,718,669` bytes | SHA-256 `adadfa75e8fbebbefd91e6f46118b1c11cfb2b6f89633b2de8b7a3f01f22b6e9`
- `alien_front_arcade_afo_cfl.bps`: `67,042` bytes | SHA-256 `1d30561cb9d3fb5ccdb5b2e427e00b47400296b8603c45ab03eacac7bf8c3e1a`
