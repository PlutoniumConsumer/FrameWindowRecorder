# Frame Window Recorder v1.1 Legacy — Android port candidate

Target: Geometry Dash **2.2081**, Geode **5.10.1**. One mod ID; do not install the other game-version branch alongside this one.

## Platform behavior

| Feature | Windows | Android (ARM32/ARM64 target) |
|---|---|---|
| Macro recording and replay | Enabled | Enabled |
| 240 TPS frame-window analysis | Enabled | Enabled |
| Analysis speed control (1x–8x) | Enabled | Enabled |
| GDR2/GDR1/JSON/text import and export | Enabled | Enabled via Geode's file picker |
| HUD and in-game visual playback | Enabled | Enabled |
| MP4 capture and FFmpeg override | Enabled | Disabled |

The Android build excludes VideoCapture.cpp and Windows-only link libraries. Its inert video service cannot start a capture; video and encoder buttons are disabled both at construction and during periodic state refresh. The Showcase tab explains the restriction. Geode's launcher may request Android file-storage permission for importing or exporting. On Android give the save file a supported extension, e.g. .gdr2.

Preserves alpha.4's native-frame replay routing, trial lifecycle, speed restoration and watchdog. Uses the earlier original drawn marker and ding resource instead of the alpha assets whose redistribution permissions are not established. Adds level-specific safe filenames, recording protection, live input counts and action availability updates.

## Build

- Windows: use build.ps1 with the matching Geode SDK and CLI.
- Android: install the matching Geode SDK and its Android prebuilt binaries, Android NDK, CMake and Ninja. Run build-android.ps1 with -SdkPath, -NdkPath and -Abi arm64-v8a or armeabi-v7a. Select the architecture matching the installed game, not just the phone CPU.
- GitHub Actions: included workflow builds Windows, Android32 and Android64 independently using the manifest's SDK, then combines successful targets into a single .geode artifact. Do not mix the two game-version branches in one package.
- Standalone tests: configure CMake with -DFRAME_METER_CORE_ONLY=ON, then build and run CTest; no_video_tests forces the non-video code path even on a Windows host.

## Validation status

Source port candidate, not an installable Android release. The local machine lacks a compatible Android NDK and Android Geode prebuilt binaries; Geode 6.0.0 could not be downloaded. Native Android compilation/linking and device tests are required before advertising stable support. The generated Android hook declarations were checked for both architectures and game versions. Keep physics validation enabled and use 1x analysis speed initially when testing on a device.

Host tests: all 15 suites passed on the shared core (including optional GDR2 reference interop); each branch's GDR1/GDR2 version-specific export tests passed. Legacy hooks compiled on the Windows host with and without video code; symbol inspection confirmed the no-video object has no capture-start, Windows capture-handle or encoder-discovery references. Android binding codegeneration passed for both ARM architectures in both game versions. These are not a substitute for native Android compile/link or live game tests.
