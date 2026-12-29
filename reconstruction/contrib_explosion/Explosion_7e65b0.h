// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units of this project and, through them, the Fallout 4 sibling; sibling files that the similarity check found and that were not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion, TESForm, TESObjectREFR, Actor, formType, data, objectReference, BGSExplosion, BGSExplosionData, flags, kPushExplosionSourceRefOnly, NiObject, NiAVObject, NiRTTI, baseRTTI, GetRTTI, bhkCollisionObject, bhkShapePhantom, bhkRigidBody, referencedObject, hkpPhantom, EnsureDeterministicOrder, hkpWorldObject, userData, hkpRigidBody, hkpCollidable, ownerOffset, GetOwner, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code uses
// CFilter, filter, collisionFilterInfo, hkpCachingShapePhantom, criticalStage: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiPointer, FindReferenceFor3D, CreateRefHandle, sceneObject, collidable, motion, MotionType, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// overlappingCollidables: CRASHLOGGER_PDB(59818@2026.10.24)
// hExplodedRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit
// Explosion::PushBody: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged unit gives 0x7e8080
// IsMovingMotion105a590, kFixed, HavokPropertyValue1047d80, GetHavokProperty, GetLayer, GetCollidable, GetHavokBody, GetCollisionFilter, GetMotionType: GUESS(low); as in merged units
// DetachAllBodies, collisionPhantom, overlapCount, GetOverlappingCollidables, GetOverlapCount, IsActor, AsActor, kActorCharacter, IsKindOf, kDebrisLargeLayer, kDeadBipLayer, kExplosionPushed, kBroadPhaseEntity, broadPhaseType, explosionFlags: GUESS(low)
// a_object, a_type, a_index, a_ref, a_body, a_key, unk<offset>, Slot<index>: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d70000_1_f4.cpp:24 resembles CFilter::GetLayer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_2_f4.cpp:265 resembles TESObjectREFR::AsActor (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

class NiAVObject;
class bhkRigidBody;

// The type record of the engine's run-time type information.
struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_bhkCollisionObject;  // data at 0x3337690

class NiObject
{
public:
    virtual ~NiObject();                        // 00
    virtual void          Slot01();             // 01
    virtual const NiRTTI* GetRTTI() const;      // 02

    std::uint8_t unk08[0x8];  // 08
};

class bhkCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

// Whether an object is of the given run-time type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// The collision object that a property names, or null when it is something else.
inline bhkCollisionObject* CastToCollisionObject(NiObject* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return IsKindOf(a_object, &NiRTTI_bhkCollisionObject) ? static_cast<bhkCollisionObject*>(a_object) : nullptr;
}

// The filter word of a collision body; its low bits name the collision layer.
struct CFilter
{
    CFilter() : filter(0) {}

    // The collision layer.
    std::uint32_t GetLayer() const { return filter & 0x7F; }

    std::uint32_t filter;  // 00
};

class hkpRigidBody;

struct hkpCollidable
{
    // The body this is the collidable of, which lies at a kept distance from it.
    inline hkpRigidBody* GetOwner() const;

    std::uint8_t  unk00[0x20];          // 00
    std::int8_t   ownerOffset;          // 20
    std::uint8_t  unk21[0x7];           // 21
    std::int8_t   broadPhaseType;       // 28
    std::uint8_t  unk29[0x3];           // 29
    std::uint32_t collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable, broadPhaseType) == 0x28, "broadPhaseType offset");

struct hkpMotion
{
    enum MotionType : std::uint32_t
    {
        kFixed = 5
    };

    std::uint8_t unk00[0x10];  // 00
    std::uint8_t type;         // 10
};

class hkpRigidBody
{
public:
    std::uint8_t  unk00[0x18];  // 00
    bhkRigidBody* userData;     // 18
    hkpCollidable collidable;   // 20
    std::uint8_t  unk50[0x100]; // 50
    hkpMotion     motion;       // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// The owner offset is Havok data read at run time, so there is no member to name instead.
inline hkpRigidBody* hkpCollidable::GetOwner() const
{
    return reinterpret_cast<hkpRigidBody*>(reinterpret_cast<std::uintptr_t>(this) + ownerOffset);
}

class bhkRigidBody
{
public:
    // The Havok body this object wraps, or null.
    hkpRigidBody* GetHavokBody() const { return referencedObject; }

    // The body's collision data, or null without a body.
    const hkpCollidable* GetCollidable() const
    {
        const hkpRigidBody* body = GetHavokBody();
        return body ? &body->collidable : nullptr;
    }

    // The filter the body collides with, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* collidable = GetCollidable();
        CFilter              filter;
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->collisionFilterInfo;
        }
        return filter;
    }

    // How the body moves; a wrapper without a body counts as fixed.
    hkpMotion::MotionType GetMotionType() const
    {
        const hkpRigidBody* body = GetHavokBody();
        return body ? static_cast<hkpMotion::MotionType>(body->motion.type) : hkpMotion::kFixed;
    }

    std::uint8_t  unk00[0x10];       // 00
    hkpRigidBody* referencedObject;  // 10
};

bool IsMovingMotion105a590(const hkpMotion::MotionType& a_type);  // callee at 0x105a590

// The value that a Havok object stores under a key; empty when built.
struct HavokPropertyValue1047d80
{
    HavokPropertyValue1047d80() : data(nullptr) {}

    void* data;  // 00
};

HavokPropertyValue1047d80 GetHavokProperty(const hkpRigidBody* a_object, std::uint32_t a_key);  // callee at 0x1047d80

// A shape that collects the bodies it overlaps.
class hkpCachingShapePhantom
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void EnsureDeterministicOrder();  // 0B

    // The bodies that overlap, in an order that does not change from run to run.
    hkpCollidable** GetOverlappingCollidables()
    {
        EnsureDeterministicOrder();
        return overlappingCollidables;
    }

    // How many bodies overlap.
    int GetOverlapCount()
    {
        EnsureDeterministicOrder();
        return overlapCount;
    }

    std::uint8_t    unk008[0x198];           // 008
    hkpCollidable** overlappingCollidables;  // 1A0
    int             overlapCount;            // 1A8
};
static_assert(offsetof(hkpCachingShapePhantom, overlapCount) == 0x1A8, "overlapCount offset");

class bhkShapePhantom
{
public:
    std::uint8_t            unk00[0x10];       // 00
    hkpCachingShapePhantom* referencedObject;  // 10
};

struct BGSExplosionData
{
    static constexpr std::uint32_t kPushExplosionSourceRefOnly = 1u << 5;

    std::uint8_t  unk00[0x44];  // 00
    std::uint32_t flags;        // 44
};

class BGSExplosion
{
public:
    std::uint8_t     unk00[0x98];  // 00
    BGSExplosionData data;         // 98
};
static_assert(offsetof(BGSExplosion, data) == 0x98, "BGSExplosion::data offset");

class TESForm
{
public:
    virtual ~TESForm();

    static constexpr std::uint8_t kActorCharacter = 0x3E;

    // Whether the form is an actor in the world.
    bool IsActor() const { return formType == kActorCharacter; }

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};

struct OBJ_REFR
{
    BGSExplosion* objectReference;  // 00
};

class Actor;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0
    ObjectRefHandle       CreateRefHandle();                         // callee at 0x2f60c0

    // The reference as an actor, or null when it is something else.
    inline Actor* AsActor();

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t  unk48[0xA8];    // 48
    std::uint32_t criticalStage;  // F0
};
static_assert(offsetof(Actor, criticalStage) == 0xF0, "Actor::criticalStage offset");

inline Actor* TESObjectREFR::AsActor()
{
    return IsActor() ? static_cast<Actor*>(this) : nullptr;
}

class Explosion : public TESObjectREFR
{
public:
    void DetachAllBodies();               // compared: 0x7e65b0
    void PushBody(bhkRigidBody* a_body);  // callee at 0x7e8080

    std::uint8_t     unk48[0x78];       // 48
    bhkShapePhantom* collisionPhantom;  // C0
    std::uint8_t     unkC8[0x34];       // C8
    ObjectRefHandle  hExplodedRef;      // FC
    std::uint8_t     unk100[0x44];      // 100
    std::uint32_t    explosionFlags;    // 144
};
static_assert(offsetof(Explosion, collisionPhantom) == 0xC0, "Explosion::collisionPhantom offset");
static_assert(offsetof(Explosion, explosionFlags) == 0x144, "Explosion::explosionFlags offset");
