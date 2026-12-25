// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the .cpp names the one it holds.
// Projectile, TESObjectREFR, NiPoint3, NiMatrix3, NiTransform, NiAVObject, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetFireNode, GetGravity, ShouldUseDesiredTarget, entry, rotate, translate, scale, local, world, x, y, z, shooter, desiredTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a projectile are 8 bytes further on in this build
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAngleToProjectedTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// GetRotation, arRotation, apFireNode, LOS_LOCATION, LOS_LOCATION_FEET: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_z, a_x, a_y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of the class's other angle functions
// SetEulerAnglesZXY: GUESS(medium); the name of the merged unit gamebryo/nimain/NiMatrix3_ede280.cpp
// Function7fbfa0: GUESS(low); the name of the merged unit skyrim_shared/refs/Projectile_7fbfa0.h
// g_invalidHandle219e55c: GUESS(low); as in the merged unit bsscript/GameFunctions_3678f0.h
// GetDesiredTarget, ObjectRefHandlePtr, g_identityRotation20ced98, a_other, a_origin, a_target, a_speed, a_gravity, a_location, vslot3B..vslotC0, unk00, unk30, unk60, unk0A0: GUESS(low)
// TESForm, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct NiPoint3
{
    // Leaves the coordinates unset.
    NiPoint3() {}
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    void SetEulerAnglesZXY(float a_z, float a_x, float a_y);  // callee at 0xedf900

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The rotation that turns nothing.
extern const NiMatrix3 g_identityRotation20ced98;  // data at 0x20ced98

// Partial view of a scene object.
class NiAVObject
{
public:
    std::uint64_t unk00[9];  // 00
    NiTransform   local;     // 48
    NiTransform   world;     // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// Partial view of a reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // add
    virtual void vslot3B();   // 3B
    virtual void vslot3C();   // 3C
    virtual void vslot3D();   // 3D
    virtual void vslot3E();   // 3E
    virtual void vslot3F();   // 3F
    virtual void vslot40();   // 40
    virtual void vslot41();   // 41
    virtual void vslot42();   // 42
    virtual void vslot43();   // 43
    virtual void vslot44();   // 44
    virtual void vslot45();   // 45
    virtual void vslot46();   // 46
    virtual void vslot47();   // 47
    virtual void vslot48();   // 48
    virtual void vslot49();   // 49
    virtual void vslot4A();   // 4A
    virtual void vslot4B();   // 4B
    virtual void vslot4C();   // 4C
    virtual void vslot4D();   // 4D
    virtual void vslot4E();   // 4E
    virtual void vslot4F();   // 4F
    virtual void vslot50();   // 50
    virtual void vslot51();   // 51
    virtual void vslot52();   // 52
    virtual void vslot53();   // 53
    virtual void vslot54();   // 54
    virtual void vslot55();   // 55
    virtual void vslot56();   // 56
    virtual void vslot57();   // 57
    virtual void vslot58();   // 58
    virtual void vslot59();   // 59
    virtual void vslot5A();   // 5A
    virtual void vslot5B();   // 5B
    virtual void vslot5C();   // 5C
    virtual void vslot5D();   // 5D
    virtual void vslot5E();   // 5E
    virtual void vslot5F();   // 5F
    virtual void vslot60();   // 60
    virtual void vslot61();   // 61
    virtual void vslot62();   // 62
    virtual void vslot63();   // 63
    virtual void vslot64();   // 64
    virtual void vslot65();   // 65
    virtual void vslot66();   // 66
    virtual void vslot67();   // 67
    virtual void vslot68();   // 68
    virtual void vslot69();   // 69
    virtual void vslot6A();   // 6A
    virtual void vslot6B();   // 6B
    virtual void vslot6C();   // 6C
    virtual void vslot6D();   // 6D
    virtual void vslot6E();   // 6E
    virtual void vslot6F();   // 6F
    virtual void vslot70();   // 70
    virtual void vslot71();   // 71
    virtual void vslot72();   // 72
    virtual void vslot73();   // 73
    virtual void vslot74();   // 74
    virtual void vslot75();   // 75
    virtual void vslot76();   // 76
    virtual void vslot77();   // 77
    virtual void vslot78();   // 78
    virtual void vslot79();   // 79
    virtual void vslot7A();   // 7A
    virtual void vslot7B();   // 7B
    virtual void vslot7C();   // 7C
    virtual void vslot7D();   // 7D
    virtual void vslot7E();   // 7E
    virtual void vslot7F();   // 7F
    virtual void vslot80();   // 80
    virtual void vslot81();   // 81
    virtual void vslot82();   // 82
    virtual void vslot83();   // 83
    virtual void vslot84();   // 84
    virtual void vslot85();   // 85
    virtual void vslot86();   // 86
    virtual void vslot87();   // 87
    virtual void vslot88();   // 88
    virtual void vslot89();   // 89
    virtual void vslot8A();   // 8A
    virtual NiAVObject* GetFireNode();  // 8B
    virtual void vslot8C();   // 8C
    virtual void vslot8D();   // 8D
    virtual void vslot8E();   // 8E
    virtual void vslot8F();   // 8F
    virtual void vslot90();   // 90
    virtual void vslot91();   // 91
    virtual void vslot92();   // 92
    virtual void vslot93();   // 93
    virtual void vslot94();   // 94
    virtual void vslot95();   // 95
    virtual void vslot96();   // 96
    virtual void vslot97();   // 97
    virtual void vslot98();   // 98
    virtual void vslot99();   // 99
    virtual void vslot9A();   // 9A
    virtual void vslot9B();   // 9B
    virtual void vslot9C();   // 9C
    virtual void vslot9D();   // 9D
    virtual void vslot9E();   // 9E
    virtual void vslot9F();   // 9F
    virtual void vslotA0();   // A0
    virtual void vslotA1();   // A1

    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40
    NiPoint3        angle;            // 48
    NiPoint3        location;         // 54
    std::uint64_t   unk60[8];         // 60
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

enum LOS_LOCATION
{
    LOS_LOCATION_FEET = 3,
};

// Returns the angles at which something thrown at a speed and pulled down meets a target.
NiPoint3 GetAngleToProjectedTarget(NiPoint3 a_origin, TESObjectREFR* a_target, float a_speed, float a_gravity, LOS_LOCATION a_location);  // callee at 0x866ea0

// Partial view of a projectile in flight.
class Projectile : public TESObjectREFR
{
public:
    // add
    virtual void vslotA2();   // A2
    virtual void vslotA3();   // A3
    virtual void vslotA4();   // A4
    virtual void vslotA5();   // A5
    virtual void vslotA6();   // A6
    virtual void vslotA7();   // A7
    virtual void vslotA8();   // A8
    virtual void vslotA9();   // A9
    virtual void vslotAA();   // AA
    virtual void vslotAB();   // AB
    virtual void vslotAC();   // AC
    virtual void vslotAD();   // AD
    virtual void vslotAE();   // AE
    virtual void vslotAF();   // AF
    virtual void vslotB0();   // B0
    virtual void vslotB1();   // B1
    virtual void vslotB2();   // B2
    virtual void vslotB3();   // B3
    virtual void vslotB4();   // B4
    virtual float GetGravity();  // B5
    virtual void vslotB6();   // B6
    virtual void vslotB7();   // B7
    virtual void vslotB8();   // B8
    virtual void vslotB9();   // B9
    virtual void vslotBA();   // BA
    virtual void vslotBB();   // BB
    virtual void vslotBC();   // BC
    virtual void vslotBD();   // BD
    virtual void vslotBE();   // BE
    virtual void vslotBF();   // BF
    virtual void vslotC0();   // C0
    virtual bool ShouldUseDesiredTarget();  // C1

    // The reference the projectile is meant to hit.
    ObjectRefHandle GetDesiredTarget() const { return desiredTarget; }

    void  GetRotation(NiMatrix3& arRotation, NiAVObject* apFireNode);  // compared: 0x8018c0
    float Function7fbfa0();                                            // callee at 0x7fbfa0

    std::uint64_t   unk0A0[17];     // 0A0
    ObjectRefHandle shooter;        // 128
    ObjectRefHandle desiredTarget;  // 12C
};
static_assert(offsetof(Projectile, desiredTarget) == 0x12C, "Projectile::desiredTarget offset");
