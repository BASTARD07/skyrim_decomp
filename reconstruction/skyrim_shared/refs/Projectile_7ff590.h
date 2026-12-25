// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling body; layouts and slots come from the listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f4.cpp:351
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_3_o2.cpp:310 resembles CFilter::GetSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// powerof3/CommonLibSSE@654e55f src/RE/C/CFilter.cpp:26 (GPL-3.0) has a body like CFilter::GetSystemGroup; not opened while drafting, nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Partial views: only the members the compared function uses are declared.
// Adapted bodies: bhkCollisionFilter::GetNewSystemGroup from the cited file, with the same steps as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/bhkCollisionFilter.h:23 (MIT); bhkWorldObject::GetCollidable and GetCollisionFilter follow the merged bshavok/bhkRigidBody.h.
// Projectile, Projectile::shooter, TESObjectREFR, TESObjectREFR::Get3D2, Actor, NiAVObject, ObjectRefHandle, bhkNiCollisionObject, bhkNiCollisionObject::body, bhkWorldObject, bhkWorldObject::referencedObject, bhkCollisionFilter, bhkCollisionFilter::nextSystemGroup, hkpWorldObject, hkpWorldObject::collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::GetCollisionGroup, bhkCollisionFilter::GetNewSystemGroup, CFilter::GetSystemGroup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::IsOnMount, Actor::GetCollisionFilterInfo, NiAVObject::FindCollisionObjectRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// CFilter: SYMBOLS(tesv-2013-map)
// CFilter::filter, bhkWorldObject::GetCollidable, bhkWorldObject::GetCollisionFilter, TESObjectREFR::AsActor, kActorFormType, kFirstDynamicGroup, hkpCollidable, hkpCollidable::collisionFilterInfo, g_collisionFilter21a3e00: GUESS(low); the names the merged units use for the same things
// ReferencePointer: STANDIN GUESS(low); a local name for the shared smart pointer
// Unk3B..Unk6F, unk00, unk18, a_filter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"

class Actor;

// Packed collision filter; the upper half is the system group.
struct CFilter
{
    CFilter() : filter(0) {}
    explicit CFilter(std::uint32_t a_filter) : filter(a_filter) {}

    std::uint32_t GetSystemGroup() const { return filter >> 16; }

    std::uint32_t filter;  // 0
};

// Partial view: the shape and the broad-phase handle around the filter are left out.
class hkpCollidable
{
public:
    std::uint8_t  unk00[0x2C];          // 00
    std::uint32_t collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable, collisionFilterInfo) == 0x2C, "hkpCollidable::collisionFilterInfo offset");

class hkpWorldObject
{
public:
    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

class bhkWorldObject
{
public:
    // The collision data of the Havok object, or null without one.
    const hkpCollidable* GetCollidable() const { return referencedObject ? &referencedObject->collidable : nullptr; }

    // The filter the Havok object collides with, or an empty one without an object.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* collidable = GetCollidable();
        CFilter              filter;
        // NOTE: original; the object is tested again, as in the merged bshavok/bhkRigidBody.h.
        if (referencedObject && collidable) {
            filter.filter = collidable->collisionFilterInfo;
        }
        return filter;
    }

    std::uint8_t    unk00[0x10];       // 00
    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkWorldObject, referencedObject) == 0x10, "bhkWorldObject::referencedObject offset");

class bhkNiCollisionObject
{
public:
    std::uint8_t    unk00[0x20];  // 00
    bhkWorldObject* body;         // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

class NiAVObject
{
public:
    static bhkNiCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_object);  // callee at 0x1052030
};

class bhkCollisionFilter
{
public:
    // The groups below this one are not handed out.
    static constexpr std::uint32_t kFirstDynamicGroup = 10;

    // Hands out the next group number and starts over after the last one.
    std::uint32_t GetNewSystemGroup()
    {
        nextSystemGroup = (nextSystemGroup + 1) & 0xFFFF;
        if (nextSystemGroup == 0) {
            nextSystemGroup = kFirstDynamicGroup;
        }
        return nextSystemGroup;
    }

    std::uint8_t  unk00[0x4C];      // 00
    std::uint32_t nextSystemGroup;  // 4C
};
static_assert(offsetof(bhkCollisionFilter, nextSystemGroup) == 0x4C, "bhkCollisionFilter::nextSystemGroup offset");

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

class TESObjectREFR : public TESForm, public BSHandleRefObject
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

    // Returns the reference as an actor, or null when it is something else.
    Actor* AsActor();
};

class Actor : public TESObjectREFR
{
public:
    bool    IsOnMount() const;         // callee at 0x285a30
    CFilter GetCollisionFilterInfo();  // callee at 0x690be0
};

// Form type of an actor.
constexpr FormType kActorFormType = static_cast<FormType>(0x3E);

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Projectile
{
public:
    std::uint32_t GetCollisionGroup() const;  // compared: 0x7ff590

    std::uint8_t    unk00[0x128];  // 000
    ObjectRefHandle shooter;       // 128
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
