// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleBV, NiCapsuleBV::NiCapsuleBV, NiCapsuleBV::~NiCapsuleBV, NiCapsuleBV::Update, unk08, unk14, unk20, unk24, unk30, unk3C: GUESS(low)
// NiPoint3, NiPoint3::NiPoint3, NiPoint3::operator=, x, y, z, kUnitPoint: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 kUnitPoint;

class NiCapsuleBV
{
public:
    NiCapsuleBV(float a_extent, float a_radius, const NiPoint3& a_first, const NiPoint3& a_second);

    virtual ~NiCapsuleBV();

    void Update();

    NiPoint3 unk08;  // 08
    NiPoint3 unk14;  // 14
    float unk20;  // 20
    NiPoint3 unk24 = kUnitPoint;  // 24
    NiPoint3 unk30 = kUnitPoint;  // 30
    float unk3C = 0.0f;  // 3C
};
static_assert(offsetof(NiCapsuleBV, unk3C) == 0x3C, "unk3C offset");
