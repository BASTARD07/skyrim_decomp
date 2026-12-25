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
// Projectile, TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESObjectCELL, LOADED_REF_DATA, OBJ_REFR, objectReference, angle, location, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, BGSProjectile, BGSProjectileData, gravity, NiPoint3, x, y, z, a_x, a_y, a_z, Length, Unitize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetRotationX, NiPoint3::GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2f0e20: GUESS(low); called like SetRotationX for the Z axis
// TestBit, a_flags, a_bit: GUESS(low); the name and form of the merged skyrim_shared/refs/Projectile.h
// flagsAndTypes, kGrenadeBit, a_angle, a_value, unk1B, unk1C, unk20, unk2C, unk30, unk38, unk70, unk94, unk98: GUESS(low); the flags word and the types word of the record, read as one number
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

class TESObjectCELL;
struct LOADED_REF_DATA;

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

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A point in whole numbers.
struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESBoundObject : public TESForm
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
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
class TESObjectREFR : public TESForm
{
public:
    void SetRotationX(float a_angle);     // callee at 0x2f0d20
    void Function2f0e20(float a_value);   // callee at 0x2f0e20

    std::uint64_t    unk20[2];      // 20
    std::uint64_t    unk30;         // 30
    std::uint64_t    unk38;         // 38
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70
    std::uint16_t    refScale;      // 90
    std::int8_t      modelState;    // 92
    bool             preDestroyed;  // 93
    std::uint32_t    unk94;         // 94
    std::uint64_t    unk98;         // 98
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    void AimAtPoint(const NiPoint3& arTargetLocation);  // compared: 0x800160
};
