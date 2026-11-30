// FINAL FANTASY RESONANCE (v1.6.5) — AOB Signature & Hotkey Profile Header (build 573855c2)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "FINAL FANTASY RESONANCE";
    constexpr const char* kBuildVer    = "v1.6.5";
    constexpr uint32_t    kBuildSalt   = 0x573855c2;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
