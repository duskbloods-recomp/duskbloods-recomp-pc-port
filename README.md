# duskbloods-recomp-pc-port

**C++20** static-recompilation configuration helper and **Afterglow** Vulkan shader-cache validator for **The Duskbloods** PC port workflows—covering unlocked refresh-rate pacing (`60/120/144Hz`), ultrawide aspect-ratio viewport scaling, raw mouse/keyboard camera bindings, and offline replay diagnostics for user-supplied test builds.
<img width="1280" height="668" alt="images1" src="https://github.com/user-attachments/assets/29a50efd-a07c-4b4b-b7d1-b7ea7b6dbffc" />
<img width="1280" height="720" alt="images2" src="https://github.com/user-attachments/assets/d2a798ba-f8a3-43e2-a755-3db029b9089d" />

> [!NOTE]
> Open-source configuration and recompilation helper code only. Zero copyrighted FromSoftware / Nintendo Switch 2 executables, keys, or game assets are distributed in this repository.

<p align="center">
  <img width="1280" height="720" alt="images3" src="https://github.com/user-attachments/assets/aaa1bf5f-640f-4c08-b7b0-c2a80e7f0db3" />


## Static Recompilation & Vulkan Shader Pipeline (C++20)

- **Profile Validator (`src/recomp_profile.cpp`)** — checks desktop viewport dimensions (`16:9`, `21:9`, `32:9`), validates frame-time caps against FromSoftware physics tick bounds, and confirms async Vulkan pipeline cache paths.
- **Afterglow Runtime INI (`configs/afterglow_pc.ini`)** — toggles raw mouse input, controller glyph overrides, and pre-warmed SPIR-V caches.
<img width="1280" height="719" alt="images4" src="https://github.com/user-attachments/assets/f947ebc7-07a1-49b2-a4de-b9abed990133" />

```bash
cmake -S . -B build && cmake --build build
./build/duskbloods_profile --width 3440 --height 1440 --fps 120 --backend vulkan
```

<p align="center">
<img width="1280" height="720" alt="images5" src="https://github.com/user-attachments/assets/0300f3ca-ef88-40aa-867d-c2184a41396f" />


## Bloodsworn Camera, Ultrawide & Input Presets

Decoupled camera sensitivity curves eliminate Joy-Con stick deadzone translation artifacts when playing PvPvE Bloodsworn encounters on mouse and keyboard or DualSense controllers.

<p align="center">
  <img src="Screenshots/images5.png" alt="The Duskbloods Bloodsworn character beneath night sky" width="66%" />
</p>
