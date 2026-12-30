// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, Projectile::Func1, TESObjectREFR, Actor, FormType, TESForm: GUESS(low); partial views with only what this function reads
// TESForm, FormType::ActorCharacter: from skyrim_shared/forms/TESForm.h, labelled there
// Actor::IsOnMount, Actor::GetCollisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::FindCollisionObjectRecursive, bhkNiCollisionObject, bhkWorldObject, bhkWorldObject::GetCollisionFilter, hkpWorldObject, hkpCollidable, hkpTypedBroadPhaseHandle, hkpCollisionFilter: from the merged gamebryo/bshavok headers, partial views
// bhkNiCollisionObject::body, bhkWorldObject::referencedObject, hkpCollidable::broadPhaseHandle, hkpTypedBroadPhaseHandle::collisionFilterInfo, CollisionFilterBits, bhkCollisionFilter::nextSystemGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// g_collisionFilter21a3e00, kFirstFreeGroup, RefPtr17ed00, CollisionFilter, ActorCharacter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"

class NiAVObject;
class bhkNiCollisionObject;
class bhkWorldObject;

// The collision filter of a placed object, as the actor reports it.
struct CollisionFilter
{
    std::uint16_t layerAndFlags;  // 00
    std::uint16_t systemGroup;    // 02
};
static_assert(sizeof(CollisionFilter) == 4, "CollisionFilter size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D();  // 70
};

class Actor : public TESObjectREFR
{
public:
    bool IsOnMount();  // compared callee: 0x285a30
    CollisionFilter* GetCollisionFilterInfo(CollisionFilter* a_out);  // compared callee: 0x690be0
};

class NiAVObject
{
public:
    static bhkNiCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_root);  // compared callee: 0x1052030
};

class hkpTypedBroadPhaseHandle
{
public:
    std::uint8_t  unk00[0x8];          // 00
    std::uint32_t collisionFilterInfo; // 08
};
static_assert(offsetof(hkpTypedBroadPhaseHandle, collisionFilterInfo) == 0x08, "hkpTypedBroadPhaseHandle::collisionFilterInfo offset");

class hkpCollidable
{
public:
    std::uint8_t             unk00[0x24];          // 00
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

class hkpWorldObject
{
public:
    std::uint8_t  unk00[0x20];   // 00
    hkpCollidable collidable;    // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

struct CollisionFilterBits
{
    std::uint32_t raw;  // 00
};

// A body of the physics library that the engine attaches to a scene object.
class bhkWorldObject
{
public:
    CollisionFilterBits GetCollisionFilter() const;

    std::uint8_t    unk00[0x10];       // 00
    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkWorldObject, referencedObject) == 0x10, "bhkWorldObject::referencedObject offset");

inline CollisionFilterBits bhkWorldObject::GetCollisionFilter() const
{
    const hkpWorldObject* const hkObj = referencedObject;
    const hkpCollidable* const  col = hkObj ? &hkObj->collidable : nullptr;
    CollisionFilterBits         filter{};
    if (hkObj && col) {
        filter.raw = col->broadPhaseHandle.collisionFilterInfo;
    }
    return filter;
}

// A collision object of the scene graph.
class bhkNiCollisionObject
{
public:
    std::uint8_t   unk00[0x20];  // 00
    bhkWorldObject* body;        // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

class bhkCollisionFilter
{
public:
    std::uint8_t  unk00[0x4C];     // 00
    std::uint32_t nextSystemGroup; // 4C
};
static_assert(offsetof(bhkCollisionFilter, nextSystemGroup) == 0x4C, "bhkCollisionFilter::nextSystemGroup offset");

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

constexpr std::uint32_t kFirstFreeGroup = 10;

class Projectile : public TESObjectREFR
{
public:
    // The system group that the projectile's collisions use.
    std::uint32_t Func1();  // compared: 0x7ff590

    std::uint8_t   unk30[0x128 - 0x30];  // 30
    ObjectRefHandle shooter;              // 128
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
