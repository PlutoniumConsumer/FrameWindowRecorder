# Third-party notices

The mod's original implementation is licensed under MIT (see LICENSE). Its build uses the public Geode SDK and open-source libraries. Required license texts are retained in resources/licenses and are included as package resources. These are SDK dependency notices, not files from the reference mod.

- Geode SDK v5.10.1 and TulipHook v3.1.14: Boost Software License 1.0.
- fmt (5ac44cd), asp2 (76d4d86), arc v1.5.9, Geode result v1.4.1, Geode json v3.3.1, nontype_functional (6d1d08c): see their individual preserved license texts.

Geometry Dash and its installed font are separate requirements; game assets are not redistributed. The prebuilt Geode loader DLL is not bundled in this mod.

Version 1.2 additionally vendors nlohmann/json v3.12.0 (MIT) for standards-compliant MessagePack and JSON encoding/decoding. Its preserved license is resources/licenses/nlohmann-json.txt. The GDR adapter and Windows audio/video code were written independently against public format/API contracts. FFmpeg is a separate external program and is not distributed in the mod or source ZIP. Obtain its build/license/source from the linked publisher in VIDEO_SETUP.md.


The input-position rings are independently drawn geometry. resources/window-ding.wav is an original synthesized two-tone sound, generated mathematically for this project and covered by the project MIT license. menuLoop.mp3 is loaded from the user's existing game installation; it is not redistributed.

This port excludes the additional reference-mod ring texture and category sounds from alpha.4. It retains the independent original geometry marker and synthesized ding.

The preserved SDK dependency notices above describe the prior 5.10.1 build; review and refresh dependency notices against the actual Geode 6.0.0 build before public distribution.
