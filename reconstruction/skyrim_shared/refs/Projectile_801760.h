// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Projectile::Sync3DWithReference, Projectile::DoesArcReorientation and NiASin from the cited sibling files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f2.cpp:57
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:7465
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc.cpp:1754
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMath.cpp:11 (MIT): NiASin, the same body
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_0_f2.cpp:47 resembles NiASin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Projectile, TESObjectREFR, OBJ_REFR, NiPoint3, NiMatrix3, NiTransform, NiAVObject, TESObjectCELL, LOADED_REF_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Get3D2, objectReference, angle, location, data, parentCell, loadedData, entry, NiTransform::rotate, translate, scale, local, x, y, z, velocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has the projectile's own members eight bytes later than the header
// Projectile::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sync3DWithReference: SYMBOLS(tesv-2013-map); listed there for this class, guess: that it is this function
// NiASin, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there in NiMath.h
// ToEulerAnglesZXY: SYMBOLS(tesv-2013-map); as in the merged unit gamebryo/nimain/NiMatrix3_edf800.cpp
// a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of the class's other angle functions
// SetEulerAnglesZXY: GUESS(medium); the name of the merged unit gamebryo/nimain/NiMatrix3_ede280.cpp
// DoesArcReorientation, kArcReorientationBit, kHalfPi, a_other, unk00, unk20, unk30, unk38, unk70, unkA0, unk104, Unk3B to Unk6F: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class TESObjectCELL;
struct LOADED_REF_DATA;

struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    bool ToEulerAnglesZXY(float& a_z, float& a_x, float& a_y) const;  // callee at 0xedf800
    void SetEulerAnglesZXY(float a_z, float a_x, float a_y);          // callee at 0xedf900

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

// Partial view of a scene object.
class NiAVObject
{
public:
    std::uint64_t unk00[9];  // 00
    NiTransform   local;     // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

constexpr float kHalfPi = 1.5707964f;

// The arc sine of a value, or its nearest limit when the value is out of range.
inline float NiASin(float a_value)
{
    if (a_value > -1.0f) {
        if (a_value < 1.0f) {
            return asinf(a_value);
        } else {
            return kHalfPi;
        }
    } else {
        return -kHalfPi;
    }
}

// Partial view of an object reference.
class TESObjectREFR : public TESForm
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    std::uint64_t    unk20[2];    // 20, the counted base BSHandleRefObject
    std::uint64_t    unk30;       // 30, an event sink base
    std::uint64_t    unk38;       // 38, the animation graph holder base
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view of a projectile in flight.
class Projectile : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kArcReorientationBit = 6;

    // Whether the projectile keeps pointing along its flight path.
    bool DoesArcReorientation() const { return (flags >> kArcReorientationBit) & 1; }

    void Sync3DWithReference(bool rotate, bool elevate, NiAVObject* node);  // compared: 0x801760

    std::uint64_t unkA0[11];   // 0A0
    NiPoint3      velocity;    // 0F8
    std::uint32_t unk104[52];  // 104
    std::uint32_t flags;       // 1D4
};
static_assert(offsetof(Projectile, velocity) == 0xF8, "Projectile::velocity offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
