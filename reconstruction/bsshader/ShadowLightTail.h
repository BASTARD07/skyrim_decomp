// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// ShadowLightTail: GUESS(low); the member at 528 of a shadow light, destroyed out of line
// shadowBiasScale, sceneGraphIndex: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

struct ShadowLightTail
{
    ~ShadowLightTail();
    std::uint8_t unknown00[0x540 - 0x528];
    float shadowBiasScale;  // 18
    std::uint8_t unknown1C[0x554 - 0x544];
    std::uint32_t sceneGraphIndex;  // 2C
    bool focusEnabled;  // 30
    std::uint8_t unknown31[0x560 - 0x559];
};
