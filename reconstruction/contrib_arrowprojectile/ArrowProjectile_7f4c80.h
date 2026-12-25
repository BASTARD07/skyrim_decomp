// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: written from the listing before the sister function was opened, then named after it and compared with it; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MissileProjectile::MakeClutter corresponds to the sister body cited below, which also removes the body from the world first and sets a new system group; the filter helpers come from the included shared header bshavok/bhkRigidBody.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_4_f4.cpp:421
// ArrowProjectile, TESObjectREFR, TESObjectREFR::~TESObjectREFR, Get3D2, parentCell, TESObjectCELL, GetbhkWorld, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCollisionObject, bhkCollisionObject, GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody, bhkWorldObject, bhkWorld, CFilter, GetCollisionFilter, SetCollisionFilter, MoveToWorld: from bshavok/bhkRigidBody.h, labelled there
// Projectile, MissileProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner follows the sister function and the CrashLogger names of the functions around it
// MakeClutter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kClutter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLayerMask, a_body, collision, filter, world, unk08, Unk_01 to Unk_6F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"

class bhkCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

class NiAVObject
{
public:
    bhkCollisionObject* GetCollisionObject() const;  // callee at 0x405a50
};

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;
};

// Partial view of a placed reference; the unnamed slots only keep Get3D2 at its place.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();                       // 00
    virtual void Unk_01();                    // 01
    virtual void Unk_02();                    // 02
    virtual void Unk_03();                    // 03
    virtual void Unk_04();                    // 04
    virtual void Unk_05();                    // 05
    virtual void Unk_06();                    // 06
    virtual void Unk_07();                    // 07
    virtual void Unk_08();                    // 08
    virtual void Unk_09();                    // 09
    virtual void Unk_0A();                    // 0A
    virtual void Unk_0B();                    // 0B
    virtual void Unk_0C();                    // 0C
    virtual void Unk_0D();                    // 0D
    virtual void Unk_0E();                    // 0E
    virtual void Unk_0F();                    // 0F
    virtual void Unk_10();                    // 10
    virtual void Unk_11();                    // 11
    virtual void Unk_12();                    // 12
    virtual void Unk_13();                    // 13
    virtual void Unk_14();                    // 14
    virtual void Unk_15();                    // 15
    virtual void Unk_16();                    // 16
    virtual void Unk_17();                    // 17
    virtual void Unk_18();                    // 18
    virtual void Unk_19();                    // 19
    virtual void Unk_1A();                    // 1A
    virtual void Unk_1B();                    // 1B
    virtual void Unk_1C();                    // 1C
    virtual void Unk_1D();                    // 1D
    virtual void Unk_1E();                    // 1E
    virtual void Unk_1F();                    // 1F
    virtual void Unk_20();                    // 20
    virtual void Unk_21();                    // 21
    virtual void Unk_22();                    // 22
    virtual void Unk_23();                    // 23
    virtual void Unk_24();                    // 24
    virtual void Unk_25();                    // 25
    virtual void Unk_26();                    // 26
    virtual void Unk_27();                    // 27
    virtual void Unk_28();                    // 28
    virtual void Unk_29();                    // 29
    virtual void Unk_2A();                    // 2A
    virtual void Unk_2B();                    // 2B
    virtual void Unk_2C();                    // 2C
    virtual void Unk_2D();                    // 2D
    virtual void Unk_2E();                    // 2E
    virtual void Unk_2F();                    // 2F
    virtual void Unk_30();                    // 30
    virtual void Unk_31();                    // 31
    virtual void Unk_32();                    // 32
    virtual void Unk_33();                    // 33
    virtual void Unk_34();                    // 34
    virtual void Unk_35();                    // 35
    virtual void Unk_36();                    // 36
    virtual void Unk_37();                    // 37
    virtual void Unk_38();                    // 38
    virtual void Unk_39();                    // 39
    virtual void Unk_3A();                    // 3A
    virtual void Unk_3B();                    // 3B
    virtual void Unk_3C();                    // 3C
    virtual void Unk_3D();                    // 3D
    virtual void Unk_3E();                    // 3E
    virtual void Unk_3F();                    // 3F
    virtual void Unk_40();                    // 40
    virtual void Unk_41();                    // 41
    virtual void Unk_42();                    // 42
    virtual void Unk_43();                    // 43
    virtual void Unk_44();                    // 44
    virtual void Unk_45();                    // 45
    virtual void Unk_46();                    // 46
    virtual void Unk_47();                    // 47
    virtual void Unk_48();                    // 48
    virtual void Unk_49();                    // 49
    virtual void Unk_4A();                    // 4A
    virtual void Unk_4B();                    // 4B
    virtual void Unk_4C();                    // 4C
    virtual void Unk_4D();                    // 4D
    virtual void Unk_4E();                    // 4E
    virtual void Unk_4F();                    // 4F
    virtual void Unk_50();                    // 50
    virtual void Unk_51();                    // 51
    virtual void Unk_52();                    // 52
    virtual void Unk_53();                    // 53
    virtual void Unk_54();                    // 54
    virtual void Unk_55();                    // 55
    virtual void Unk_56();                    // 56
    virtual void Unk_57();                    // 57
    virtual void Unk_58();                    // 58
    virtual void Unk_59();                    // 59
    virtual void Unk_5A();                    // 5A
    virtual void Unk_5B();                    // 5B
    virtual void Unk_5C();                    // 5C
    virtual void Unk_5D();                    // 5D
    virtual void Unk_5E();                    // 5E
    virtual void Unk_5F();                    // 5F
    virtual void Unk_60();                    // 60
    virtual void Unk_61();                    // 61
    virtual void Unk_62();                    // 62
    virtual void Unk_63();                    // 63
    virtual void Unk_64();                    // 64
    virtual void Unk_65();                    // 65
    virtual void Unk_66();                    // 66
    virtual void Unk_67();                    // 67
    virtual void Unk_68();                    // 68
    virtual void Unk_69();                    // 69
    virtual void Unk_6A();                    // 6A
    virtual void Unk_6B();                    // 6B
    virtual void Unk_6C();                    // 6C
    virtual void Unk_6D();                    // 6D
    virtual void Unk_6E();                    // 6E
    virtual void Unk_6F();                    // 6F
    virtual NiAVObject* Get3D2() const;             // 70

    std::uint64_t  unk08[11];   // 08
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR parentCell offset");

// Partial view: the members are not declared.
class Projectile : public TESObjectREFR
{
};

class MissileProjectile : public Projectile
{
public:
    // Turns the body into clutter: gives it the clutter layer and puts it into the world of the projectile's cell.
    void MakeClutter(bhkRigidBody* a_body);
};

// The class the unit is named after; it inherits the function.
class ArrowProjectile : public MissileProjectile
{
};
