// Source exposure: mixed (the pinned image listing; sibling study reference).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiPSysGravityFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiPSysGravityFieldModifier::NiPSysGravityFieldModifier: GUESS(low); the class name comes from the CrashLogger PDB map, the layout from the listing
// NiPoint3, NiPoint3::Unitize, NiPoint3::operator=, NiPoint3::operator-, kUnitY, kZero, direction, unitDirection: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:1390 resembles operator- (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>

struct NiPoint3
{
    NiPoint3() :
        x(0.0f), y(0.0f), z(0.0f)
    {
    }

    NiPoint3(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {
    }

    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    void Unitize();

    float x;
    float y;
    float z;
};

inline NiPoint3 operator-(const NiPoint3& point)
{
    NiPoint3 result;
    result.x = -point.x;
    result.y = -point.y;
    result.z = -point.z;
    return result;
}

// The engine's unit Y axis and zero vector.
extern const NiPoint3 kUnitY;
extern const NiPoint3 kZero;

class NiPSysFieldModifier
{
public:
    NiPSysFieldModifier();
    // Only the virtual slot the constructor's vtable store needs is declared here.
    virtual void Update();

protected:
    std::uint8_t baseBytes[0x48];
};
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "field modifier base size");

class NiPSysGravityFieldModifier : public NiPSysFieldModifier
{
public:
    NiPSysGravityFieldModifier();

    NiPoint3 direction;      // 50
    NiPoint3 unitDirection;  // 5C
};
static_assert(sizeof(NiPSysGravityFieldModifier) == 0x68, "gravity field modifier size");
