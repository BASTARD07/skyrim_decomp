// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; they do the same search through a visitor and nothing was taken from them
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp:76
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp:915
// NiObject, NiPointer, bhkWorldObject, bhkRigidBody, bhkRigidBodyCinfo: from bshavok/bhkRigidBody.h, labelled there
// NiCollisionObject, bhkNiCollisionObject, NiAVObject, NiNode: EXE_RTTI
// sceneObject, flags, body, parent, parentIndex, unk03C, collisionObject, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiTArray, _data, _capacity, _freeIdx, _size, _growthSize, NiTObjectArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// COL_LAYER, kWeapon, kBiped, kDebrisSmall, kDebrisLarge, kShellCasting, kCharController, kDeadBip, kBipedNoCC, kCollisionBox: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebris: GUESS(low); the owner is only taken from the functions around this one
// BGSDebris::Function25f2b0, a_object, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"

class NiAVObject;

enum class COL_LAYER
{
    kWeapon = 5,
    kBiped = 8,
    kDebrisSmall = 19,
    kDebrisLarge = 20,
    kShellCasting = 25,
    kCharController = 30,
    kDeadBip = 32,
    kBipedNoCC = 33,
    kCollisionBox = 35
};

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    std::uint32_t             flags;  // 18
    std::uint32_t             unk1C;  // 1C
    NiPointer<bhkWorldObject> body;   // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

class NiAVObject : public NiObject
{
public:
    std::uint8_t                 unk10[0x20];      // 10
    NiNode*                      parent;           // 30
    std::uint32_t                parentIndex;      // 38
    std::uint32_t                unk03C;           // 3C
    NiPointer<NiCollisionObject> collisionObject;  // 40
    std::uint8_t                 unk48[0xC8];      // 48
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An engine array; _freeIdx is one past the last place in use.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BGSDebris
{
public:
    static bool Function25f2b0(NiAVObject* a_object);  // compared: 0x25f2b0
};
