// Source exposure: mixed (pinned image listing and CrashLogger PDB layout).
// Code origin: original reconstruction from the pinned image listing.
// NiFrustum: GUESS(low); six clipping distances and the orthographic flag
// NiFrustum size and flag width: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

struct NiFrustum
{
    explicit NiFrustum(bool a_ortho);
    float left;  // 00
    float right;  // 04
    float top;  // 08
    float bottom;  // 0C
    float nearPlane;  // 10
    float farPlane;  // 14
    bool ortho;  // 18
    std::uint8_t unknown19[3];
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");
