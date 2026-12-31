// Source exposure: mixed (the pinned image listing; the Fallout 4 and New Vegas sibling decompilations; sibling symbol files; community declarations; CrashLogger PDB names; run-time type names; merged units of this project).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: Explosion::ApplyForces, IsActor and operator!= from the Fallout 4 sibling, the walk over the phantom's collidables from the New Vegas one; the accessors of bhkRigidBody from contrib_explosion/Explosion_7e8080.h; GetMotionType from skyrim_shared/refs/FlameProjectile_802310.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_e_f4.cpp:229
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_009a0000_od.cpp:6342
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403eff60.cpp:650
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d70000_1_f4.cpp:24 resembles CFilter::GetLayer (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033d500.cpp:125 resembles HasFlag (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Explosion::ApplyForces, Explosion::PushBody, Explosion::hExplodedRef, TESObjectREFR::IsActor, operator!=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion, TESObjectREFR, Actor, BGSExplosion, BGSExplosionData, TESBoundObject, TESObject, BOUND_DATA, boundData, boundMin, boundMax, NiNPShortPoint3, OBJ_REFR, data, objectReference, flags, ACTOR_CRITICAL_STAGE, kGooStart, criticalStage, FindReferenceFor3D, CreateRefHandle, hkpMotion, MotionType, kFixed, hkpCollidable, ownerOffset, hkpRigidBody::motion, hkpMotion::type, a_object, bhkRigidBody, bhkSimpleShapePhantom, referencedObject, NiObject, GetRTTI, NiCollisionObject, sceneObject, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code uses
// kForcesApplied: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// kPushExplosionSourceRefOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there a mask in the enum Flag, here the place of that bit
// hkpCollidable::type: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkpRigidBody, hkpEntity, hkpMaxSizeMotion, hkpKeyframedRigidMotion, bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, bhkPhantom, bhkShapePhantom: EXE_RTTI STANDIN; partial views, the bases as the run-time type information of the image gives them
// bhkRigidBody::Getbhk: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkCharacterController_1066c60.h
// CFilter, filter: CRASHLOGGER_PDB(59818@2026.10.24)
// phantom: GUESS(low); as in the merged contrib_explosion/Explosion_7e8b70.h
// NiRTTILink, name, parent, NiRTTI_bhkCollisionObject3337690: as in the merged bshavok/bhkTelekinesisListener_5c3280.h
// AsActor, GetLayer, GetHavokBody, GetCollidable, GetCollisionFilter, GetMotionType, IsMovingMotion105a590, GetHavokPhantom, HasFlag, Flag, kEntityOwner, unk<offset>, a_type, a_body, a_flags, a_bit, a_left, a_right: GUESS(low)
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_1047d80.h"
#include "bshavok/hkpSimpleShapePhantom_b62b90.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm.h"

class NiAVObject;

// Whether two handles name different references.
inline bool operator!=(const ObjectRefHandle& a_left, ObjectRefHandle a_right)
{
    return a_left.handle != a_right.handle;
}

// The filter word of a collision body; its low bits name the collision layer.
struct CFilter
{
    CFilter() : filter(0) {}

    // The collision layer.
    std::uint32_t GetLayer() const { return filter & 0x7F; }

    std::uint32_t filter;  // 00
};

// How a body moves. Partial view: its virtual functions are left out.
class hkpMotion : public hkReferencedObject
{
public:
    enum class MotionType : std::uint32_t
    {
        kFixed = 5
    };

    std::uint8_t type;  // 10
};
static_assert(offsetof(hkpMotion, type) == 0x10, "hkpMotion::type offset");

class hkpKeyframedRigidMotion : public hkpMotion
{
};

// The motion that a body holds; it has room for every kind.
class hkpMaxSizeMotion : public hkpKeyframedRigidMotion
{
};

class hkpEntity : public hkpWorldObject
{
public:
    std::uint8_t     unk0D0[0x80];  // 0D0
    hkpMaxSizeMotion motion;        // 150
};

class hkpRigidBody : public hkpEntity
{
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// A shape in the physics world; it knows how far away its owner starts.
class hkpCollidable
{
public:
    // guess: the kind of a collidable that belongs to a body.
    static constexpr std::int8_t kEntityOwner = 1;

    std::uint8_t unk00[0x20];  // 00
    std::int8_t  ownerOffset;  // 20
    std::uint8_t unk21[0x7];   // 21
    std::int8_t  type;         // 28
};
static_assert(offsetof(hkpCollidable, type) == 0x28, "hkpCollidable::type offset");

// A run-time type record with the link to the record of its base class.
struct NiRTTILink
{
    const char*       name;    // 00
    const NiRTTILink* parent;  // 08
};

extern const NiRTTILink NiRTTI_bhkCollisionObject3337690;  // data at 0x3337690

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTILink* GetRTTI() const;  // 02
};

// The engine's wrappers of physics objects, in the order of their bases. Partial views.
class bhkRefObject : public NiObject
{
};

class bhkSerializable : public bhkRefObject
{
};

class bhkWorldObject : public bhkSerializable
{
};

class bhkEntity : public bhkWorldObject
{
};

// The engine's wrapper of a physics body.
class bhkRigidBody : public bhkEntity
{
public:
    // The wrapper that a physics body names, or null without a body.
    static bhkRigidBody* Getbhk(const hkpRigidBody* a_body)
    {
        return a_body ? reinterpret_cast<bhkRigidBody*>(a_body->m_userData) : nullptr;
    }

    hkpRigidBody* GetHavokBody() const { return referencedObject; }

    // The body's collision data, or null without a body.
    const hkpLinkedCollidable* GetCollidable() const
    {
        const hkpRigidBody* body = GetHavokBody();
        return body ? &body->m_kCollidable : nullptr;
    }

    // The filter the body collides with, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpLinkedCollidable* collidable = GetCollidable();
        CFilter                    filter;
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->m_broadPhaseHandle.collisionFilterInfo;
        }
        return filter;
    }

    // How the body moves; a wrapper without a body counts as fixed.
    hkpMotion::MotionType GetMotionType() const
    {
        return GetHavokBody() ? static_cast<hkpMotion::MotionType>(GetHavokBody()->motion.type) : hkpMotion::MotionType::kFixed;
    }

    hkpRigidBody* referencedObject;  // 10
};
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody::referencedObject offset");

bool IsMovingMotion105a590(const hkpMotion::MotionType& a_type);  // callee at 0x105a590

class bhkPhantom : public bhkWorldObject
{
};

class bhkShapePhantom : public bhkPhantom
{
};

// The engine's wrapper of a phantom.
class bhkSimpleShapePhantom : public bhkShapePhantom
{
public:
    hkpSimpleShapePhantom* GetHavokPhantom() const { return referencedObject; }

    hkpSimpleShapePhantom* referencedObject;  // 10
};
static_assert(offsetof(bhkSimpleShapePhantom, referencedObject) == 0x10, "bhkSimpleShapePhantom::referencedObject offset");

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

// Tells whether the flag at a place of a flag word is set.
inline bool HasFlag(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct BGSExplosionData
{
    // The place of a flag in the flag word.
    static constexpr std::uint32_t kPushExplosionSourceRefOnly = 5;

    std::uint8_t  unk00[0x44];  // 00
    std::uint32_t flags;        // 44
};

// A point of whole numbers.
struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESObject : public TESForm
{
};

// A form that can be placed in the world. Partial view.
class TESBoundObject : public TESObject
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

// The base form of an explosion. Partial view: the bases after the first are part of unk30.
class BGSExplosion : public TESBoundObject
{
public:
    std::uint8_t     unk30[0x68];  // 30
    BGSExplosionData data;         // 98
};
static_assert(offsetof(BGSExplosion, data) == 0x98, "BGSExplosion::data offset");

struct OBJ_REFR
{
    BGSExplosion* objectReference;  // 00
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    // The reference that the object belongs to, or null.
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    // The reference as an actor, or null when it is something else.
    Actor* AsActor();

    // Whether the reference is an actor.
    bool IsActor() { return AsActor() != nullptr; }

    OBJ_REFR     data;         // 40
    std::uint8_t unk48[0x58];  // 48
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class ACTOR_CRITICAL_STAGE : std::uint32_t
{
    kGooStart = 1
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t         unkA0[0x50];    // A0
    ACTOR_CRITICAL_STAGE criticalStage;  // F0
};
static_assert(offsetof(Actor, criticalStage) == 0xF0, "Actor::criticalStage offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class Explosion : public TESObjectREFR
{
public:
    enum Flag : std::uint32_t
    {
        kForcesApplied = 1 << 3
    };

    void ApplyForces();                   // compared: 0x7e65b0
    void PushBody(bhkRigidBody* a_body);  // callee at 0x7e8080

    std::uint8_t                     unkA0[0x20];   // A0
    NiPointer<bhkSimpleShapePhantom> phantom;       // C0
    std::uint8_t                     unkC8[0x34];   // C8
    ObjectRefHandle                  hExplodedRef;  // FC
    std::uint8_t                     unk100[0x44];  // 100
    std::uint32_t                    flags;         // 144
};
static_assert(offsetof(Explosion, phantom) == 0xC0, "Explosion::phantom offset");
static_assert(offsetof(Explosion, hExplodedRef) == 0xFC, "Explosion::hExplodedRef offset");
static_assert(offsetof(Explosion, flags) == 0x144, "Explosion::flags offset");
