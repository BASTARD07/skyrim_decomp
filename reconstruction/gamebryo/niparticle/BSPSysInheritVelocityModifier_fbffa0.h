// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysInheritVelocityModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiAVObject, NiPSysData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPSysInheritVelocityModifier::Functionfbffa0, BSPSysInheritVelocityModifier::target, BSPSysInheritVelocityModifier::lastPosition, BSPSysInheritVelocityModifier::velocity, BSPSysInheritVelocityModifier::lastTime, kNoTime: GUESS(low)
// NiAVObject::worldTranslate, NiPoint3::operator=, NiPoint3::operator-, NiPoint3::operator/, unk00, a_time, a_data, a_other, inverse: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: NiPoint3::operator- resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsaudio/bsaudiomanager_ob1_variant.cpp:17 resembles NiPoint3::operator/ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_005e0000_o2.cpp:8652 resembles NiPoint3::operator/ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3::NiPoint3, a_x, a_y, a_z, a_scalar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    // Leaves the components unset.
    NiPoint3() {}
    // Sets the three components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies the three components one by one.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    // Returns the component-wise difference.
    NiPoint3 operator-(const NiPoint3& a_other) const { return NiPoint3(x - a_other.x, y - a_other.y, z - a_other.z); }

    // Divides by multiplying with the reciprocal.
    NiPoint3 operator/(float a_scalar) const
    {
        const float inverse = 1.0f / a_scalar;
        return NiPoint3(x * inverse, y * inverse, z * inverse);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiAVObject
{
public:
    std::uint8_t unk00[0xA0];
    NiPoint3     worldTranslate;  // A0
};

class NiPSysData;

class BSPSysInheritVelocityModifier
{
public:
    // The time stored before the first update.
    static constexpr float kNoTime = 3.402823466e+38f;

    // Once per new time: derives the target's velocity from its last position and stores the current position and time.
    bool Functionfbffa0(float a_time, NiPSysData* a_data);

    std::uint8_t unk00[0x30];
    NiAVObject*  target;        // 30
    NiPoint3     lastPosition;  // 38
    NiPoint3     velocity;      // 44
    float        lastTime;      // 50
};
static_assert(0x50 == offsetof(BSPSysInheritVelocityModifier, lastTime), "the last time sits at 50");
