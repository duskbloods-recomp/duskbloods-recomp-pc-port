#pragma once
#include <cstdint>
#include <string>

namespace afterglow {

struct DisplayConfig {
    uint32_t width;
    uint32_t height;
    uint32_t fps_cap;
    std::string backend;
};

inline double aspect_ratio(const DisplayConfig& d) {
    return d.height == 0 ? 1.777 : static_cast<double>(d.width) / static_cast<double>(d.height);
}

inline std::string pacing_tier(uint32_t fps_cap) {
    if (fps_cap > 240) return "CLAMP_TO_240HZ_PHYSICS_SAFE";
    if (fps_cap >= 120) return "HIGH_REFRESH_INTERPOLATED";
    return "STANDARD_60HZ_LOCK";
}

}  // namespace afterglow
