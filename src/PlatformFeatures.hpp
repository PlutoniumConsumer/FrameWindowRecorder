#pragma once
// Windows owns the only implemented video backend. FWR_FORCE_NO_VIDEO allows
// exercising the same exclusion path on a desktop compiler without an NDK.
#if defined(_WIN32) && !defined(__ANDROID__) && !defined(FWR_FORCE_NO_VIDEO)
#define FWR_HAS_VIDEO 1
#else
#define FWR_HAS_VIDEO 0
#endif
namespace meter {
inline constexpr bool videoAvailable = FWR_HAS_VIDEO != 0;
inline constexpr bool videoActionEnabled(bool ready, bool loaded, bool analyzed) {
    return videoAvailable && ready && loaded && analyzed;
}
inline constexpr bool encoderActionEnabled(bool ready) {
    return videoAvailable && ready;
}
}
