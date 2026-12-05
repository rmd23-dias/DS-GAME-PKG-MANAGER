# Roadmap — DS GAME PKG MANAGER

## Completed
- Portable C++17 copy engine prototype.
- Host regression test: source is retained, successful copy creates destination, and overwrite is refused.
- GitHub Actions host CI completed successfully.
- OpenOrbis PS4 toolchain smoke-build workflow added; its result must be checked before calling the PS4 build successful.

## Next implementation stages
1. Confirm OpenOrbis compiler/linker and SELF generation on GitHub Actions.
2. Create package metadata and a test PKG from the smoke build.
3. Implement PS4 file browser restricted to paths accessible to the homebrew process.
4. Detect writable USB storage and confirm exFAT behavior on supported firmware/HEN.
5. Port safe copy logic to PS4 APIs, add progress, cancellation, SHA-256 verification, and no-overwrite protection.
6. Add DualShock 4 UI and DS GAME branding.
7. Test on physical PS4 consoles; publish only verified firmware/HEN combinations.

## Important limits
The requested 9.00–13.52 range is a target, not verified support. The app cannot recreate installed games as original PKG files and does not bypass PSN licensing, encryption, or access controls. The smoke-build app only prints a diagnostic message and does not access storage.
