// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and constants are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AimAtPoint, NiPoint3::operator-, NiPoint3::Length, NiPoint3::Unitize and BGSProjectile::GetGravity, from the cited f4_decomp file (CC0-1.0); TestBit, from the merged skyrim_shared/refs/Projectile.h; operator- and Length also have the form of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 and :129 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f2.cpp:67
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16762 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_5_f2.cpp:248 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Projectile::AimAtPoint, arTargetLocation, GetGravity, pt, fLength, fRecip: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Projectile, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, objectReference, angle, location, TESBoundObject, BGSProjectile, BGSProjectileData, gravity, NiPoint3, x, y, z, a_x, a_y, a_z, Length, Unitize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetRotationX, NiPoint3::GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2f0e20: GUESS(low); called like SetRotationX for the Z axis
// TestBit, a_flags, a_bit: GUESS(low); the name and form of the merged skyrim_shared/refs/Projectile.h
// flagsAndTypes, kGrenadeBit, a_angle, a_value, unk00, unk08, unk30: GUESS(low); the flags word and the types word of the record, read as one number
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // Leaves the coordinates unset.
    NiPoint3() {}
    // Takes the three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // The vector from pt to this point.
    NiPoint3 operator-(const NiPoint3& pt) const { return NiPoint3(x - pt.x, y - pt.y, z - pt.z); }

    // The length of the vector.
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // Scales the vector to length one and returns the old length; a vector near zero becomes zero.
    float Unitize()
    {
        float fLength = Length();
        if (fLength > 1e-06f) {
            float fRecip = 1.0f / fLength;
            x *= fRecip;
            y *= fRecip;
            z *= fRecip;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            fLength = 0.0f;
        }
        return fLength;
    }

    float GetPolarAngle() const;  // callee at 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Tests one bit of a flags word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Partial view of BGSProjectileData: the first members.
struct BGSProjectileData
{
    std::uint32_t flagsAndTypes;  // 00
    float         gravity;        // 04
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();  // 00

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Partial view of BGSProjectile: the data record.
class BGSProjectile : public TESBoundObject
{
public:
    // The grenade bit of the types word, counted from the start of the record.
    static constexpr std::uint32_t kGrenadeBit = 17;

    // The gravity of the projectile; a grenade falls with full gravity.
    float GetGravity() const { return TestBit(data.flagsAndTypes, kGrenadeBit) ? 1.0f : data.gravity; }

    std::uint8_t      unk30[0x50];  // 30
    BGSProjectileData data;         // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view of TESObjectREFR: the placement data; no virtual function is used here.
class TESObjectREFR
{
public:
    void SetRotationX(float a_angle);     // callee at 0x2f0d20
    void Function2f0e20(float a_value);   // callee at 0x2f0e20

    std::uint8_t unk00[0x40];  // 00
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");

class Projectile : public TESObjectREFR
{
public:
    void AimAtPoint(const NiPoint3& arTargetLocation);  // compared: 0x800160
};
