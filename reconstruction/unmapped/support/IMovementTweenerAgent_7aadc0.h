// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementTweenerAgent, IMovementTweenerAgent::Func1_140702050: CRASHLOGGER_PDB(59818@2026.10.24)
// Vec3_7aadc0, Transform7aadc0, g_defaultAngles7aadc0, Functionedf800, Functionedf900, pos24, scale30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_7aadc0
{
    float x;
    float y;
    float z;
};

extern const Vec3_7aadc0 g_defaultAngles7aadc0;

struct Transform7aadc0
{
    void Functionedf800(float* a_angleZ, float* a_angleX, float* a_angleY) const;
    void Functionedf900(float a_angleZ, float a_angleX, float a_angleY);

    std::uint8_t unk00[0x24];
    Vec3_7aadc0 pos24;
    float scale30;
};
static_assert(offsetof(Transform7aadc0, pos24) == 0x24, "Transform7aadc0::pos24 offset");
static_assert(offsetof(Transform7aadc0, scale30) == 0x30, "Transform7aadc0::scale30 offset");

class IMovementTweenerAgent
{
public:
    void Func1_140702050(const Transform7aadc0* a_src, Transform7aadc0* a_dst);
};
