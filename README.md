# DS GAME PKG MANAGER
**DS GAME - RMD** · PS4 HEN research project

A cautious file-copy utility concept for backing up ordinary, user-accessible `.pkg` files from PS4 storage to an exFAT USB drive.

## Current status
This repository currently contains a portable C++17 copy-engine prototype and host-side tests. **It is not a PS4 application and does not produce an installable PKG yet.** GitHub Actions validates the portable engine on Linux; it does not claim PS4 compatibility.

## Planned features
- Browse only paths the running homebrew process is permitted to access.
- Detect a mounted writable USB destination (implementation pending).
- Select one or more ordinary `.pkg` files (UI pending).
- Copy with progress, preserve source, prevent accidental overwrite.
- Verify copied content with SHA-256 (pending).
- DualShock 4 navigation and DS GAME branding (pending).

## Important limits
- It cannot recreate/extract installed games into original PKG files.
- It does not bypass PSN licensing, encryption, or access controls.
- HEN and firmware support must be tested separately on each supported setup. The requested 9.00–13.52 range is a target, **not a verified compatibility claim**.
- USB exFAT support depends on the PS4 environment and mount APIs used by the eventual homebrew build.

## Build the portable prototype
```sh
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

See [docs/ROADMAP.md](docs/ROADMAP.md). Creator credit: **DS GAME - RMD**.
