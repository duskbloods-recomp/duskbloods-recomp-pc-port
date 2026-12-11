#include "recomp_profile.hpp"
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <string_view>

int main(int argc, char** argv) {
    afterglow::DisplayConfig cfg{2560, 1440, 120, "vulkan"};
    for (int i = 1; i + 1 < argc; ++i) {
        std::string_view k(argv[i]);
        if (k == "--width") cfg.width = static_cast<uint32_t>(std::strtoul(argv[++i], nullptr, 10));
        else if (k == "--height") cfg.height = static_cast<uint32_t>(std::strtoul(argv[++i], nullptr, 10));
        else if (k == "--fps") cfg.fps_cap = static_cast<uint32_t>(std::strtoul(argv[++i], nullptr, 10));
        else if (k == "--backend") cfg.backend = argv[++i];
    }

    std::cout << "duskbloods-recomp | backend=" << cfg.backend
              << " | res=" << cfg.width << "x" << cfg.height
              << " | aspect=" << std::fixed << std::setprecision(2) << afterglow::aspect_ratio(cfg)
              << " | pacing=" << afterglow::pacing_tier(cfg.fps_cap) << "\n";
    return 0;
}
