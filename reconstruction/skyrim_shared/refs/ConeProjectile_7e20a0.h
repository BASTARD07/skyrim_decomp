// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; run-time type names; merged units; the pinned image listing).
// Code origin: declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HavokToWorld and WorldToHavok from the cited Fallout 4 file (CC0-1.0); SameLanes from the merged skyrim_shared/refs/Projectile7fc9e0.h; GetCollisionFilter from the merged bshavok/bhkRigidBody.h; IsInArray from the Find of the merged bscore/BSTArray_301750.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_8_f2_mhkmasktocmpfdat142d53de0.cpp:343
// ConeProjectile, Projectile, TESObjectREFR, Actor, BGSProjectile, BGSMaterialType, TESObjectCELL, TESMagicTargetForm, hkpAllCdPointCollector, bhkRigidBody, bhkWorld, hkpWorld, hkpRigidBody: STANDIN EXE_RTTI; partial views
// HavokToWorld, WorldToHavok, IsInArray, HandleSpellCollision, CheckLOS, AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_fConeProjectileForceBase20a9d80, g_fConeProjectileForceMult20a9d98, g_fConeProjectileForceMultLinear20a9db0, g_fConeProjectileForceMultAngular20a9dc8: GUESS(high); the settings' names in the cited sibling tree with this project's prefix and address
// apTargetRef, arHitLocation, arHitNormal, aeCollisionLayer, auiMaterial: GUESS(medium); the parameter names of the sibling's free-standing declaration
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 (Projectile::GetProjectileBase, read before drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_8_f2.cpp:53 resembles IsInArray (found by the origin check after drafting; the merged Find was the model; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1240 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141aa0000_0_o2.cpp:228 resembles hkArray::operator[] (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1154 resembles hkArray::operator[] (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE src/RE/C/CFilter.cpp (CFilter::GetCollisionLayer), found by the origin check; that body was not opened
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/H/hkpCollidable.h (hkpCollidable::GetCollisionLayer, MIT)
// AddImpact, HandleHits, RunTargetPick, ImpactData, a_ref, a_targetLoc, a_velocity, a_collidable, a_arg6, a_arg7, OBJ_REFR, objectReference, angle, location, data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, GetbhkWorld, BGSProjectileData, force, BGSMaterialType, materialID, COL_LAYER, kDebrisLarge: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// impactResult, environmentTimer, coneAngleTangent, initialCollisionSphereRadius, origin, collisionShape, collisions, actorCause, shooter, desiredTarget, explosion, spell, castingSource, avEffect, power, speedMult, range, livingTime, weaponDamage, transparency, distanceMoved, scale, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, quad, hkContactPoint, position, separatingNormal, hkpRootCdPoint, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, hkpCollidable, ownerOffset, GetOwner, GetCollisionLayer, hkArray, hkArray::size, hits, earlyOutDistance, referencedObject, collidable, hkpBroadPhase, broadPhase, userData, GetWorld1, SetLinearImpulse, SetAngularImpulse, Process3D, SetActorCause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function801310, Function7fc080, HandleSpellImpact, IsMovingMotion105a590, GetRandomFloat1d6e40, CanBeMagicTarget, a_least, a_most, a_allowBoost, a_collidee, a_collisionLocation, a_world: GUESS(low); names of the merged units and of the project draft 801310
// a_target, a_position, a_arg3, a_arg4, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CFilter, collisionFilterInfo, filter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged contrib_explosion/Explosion_7e8080.h
// HandleSpellCollision: the merged unmapped/support/FreeFunction_7de820.h calls it ProcessImpact_800e00, a placeholder; its last parameter a_arg6 is not in the sibling
// TESHavokUtilities, TESHavokUtilities::FindCollidableRef, sub_140750C20: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleGameplayImpulseForce: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as labelled in the merged contrib_explosion/Explosion_7e8080.h
// BodyMotionType, kMotionFixed, motionType, GetMotionType, GetCollisionFilter: GUESS(low) STANDIN; as in the merged bshavok/bhkRigidBody.h, which is not included because it brings a second NiPoint3
// hkArray::capacityAndFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SameLanes, lanes, GetX, GetY, GetZ, kHavokScale, kGameScale, GetbhkRigidBody, bhkRigidBody::GetbhkWorld, kEntity, broadPhaseType, GetHits, GetSize, unk*, Slot*, a_*: GUESS(low)
// ahkpWorld, ahkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bshavok/bhkWorld_104fca0.h
// ToActor, apRef: GUESS(low); the helper of the merged skyrim/ai/AIProcess_709000.h
// bhkWorldObject, hkpWorldObject: EXE_RTTI STANDIN; partial views
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState, ActorValueOwner, IPostAnimationChannelUpdateFunctor, MagicTarget: EXE_RTTI; from the included headers
// _mm_store_ss: OBSERVED; compiler intrinsics
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_301750.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bshavok/hkReferencedObject.h"
#include "../../bsmain/Setting_116fda0.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_6b6920.h"
#include "../../gamebryo/nimain/NiPoint3_8fcd50.h"
#include "../actors/ActorState_73c5c0.h"
#include "../extradata/ExtraDataList_2ff700.h"
#include "../forms/TESBoundObject_262530.h"
#include "BSPointerHandle_194880.h"

class Actor;
class BGSExplosion;
class BSTransformDeltaEvent;
class EffectSetting;
class MagicItem;
class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;
class bhkCharacterMoveFinishEvent;
class bhkRigidBody;
class bhkWorld;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
class hkpAllCdPointCollector;
struct hkpCollidable;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Turns game units into the units of the physics library, and back.
constexpr float kHavokScale = 0.0142875f;
constexpr float kGameScale = 69.99125f;

// One number that fills all four lanes, for use in vector arithmetic.
struct SameLanes
{
    explicit SameLanes(__m128 a_value) : lanes(a_value) {}

    // The number as a plain float.
    operator float() const
    {
        float lane;
        _mm_store_ss(&lane, _mm_shuffle_ps(lanes, lanes, _MM_SHUFFLE(0, 0, 0, 0)));  // stores the first lane
        return lane;
    }

    __m128 lanes;  // 00
};

// Four floats that the physics library handles together.
struct hkVector4
{
    SameLanes GetX() const { return SameLanes(quad); }  // the x lane is the first one already
    SameLanes GetY() const { return SameLanes(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))); }  // the y lane in all four
    SameLanes GetZ() const { return SameLanes(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))); }  // the z lane in all four

    __m128 quad;  // 00
};

// The vector in game units.
inline void HavokToWorld(NiPoint3& a_out, const hkVector4& a_vector)
{
    a_out.x = a_vector.GetX() * kGameScale;
    a_out.y = a_vector.GetY() * kGameScale;
    a_out.z = a_vector.GetZ() * kGameScale;
}

// The point in the units of the physics library.
inline void WorldToHavok(hkVector4& a_out, const NiPoint3& a_point)
{
    a_out.quad.m128_f32[0] = a_point.x * kHavokScale;
    a_out.quad.m128_f32[1] = a_point.y * kHavokScale;
    a_out.quad.m128_f32[2] = a_point.z * kHavokScale;
    a_out.quad.m128_f32[3] = 0.0f;
}

// The vector made longer or shorter.
inline NiPoint3 operator*(const NiPoint3& a_point, float a_scale)
{
    return NiPoint3(a_point.x * a_scale, a_point.y * a_scale, a_point.z * a_scale);
}

// The collision layers that are used here.
enum class COL_LAYER
{
    kDebrisLarge = 20
};

// A collision filter word: the layer is in its low seven bits.
struct CFilter
{
    CFilter() : filter(0) {}

    COL_LAYER GetCollisionLayer() const { return static_cast<COL_LAYER>(filter & 0x7F); }

    std::uint32_t filter;  // 0
};

// Part of a body: its shape and where it lies. Partial view.
struct hkpCollidable
{
    // The body that the collidable is part of.
    const void* GetOwner() const { return reinterpret_cast<const char*>(this) + ownerOffset; }

    COL_LAYER GetCollisionLayer() const { return static_cast<COL_LAYER>(collisionFilterInfo & 0x7F); }

    std::uint8_t  unk00[0x20];          // 00
    std::int8_t   ownerOffset;          // 20
    std::uint8_t  unk21[7];             // 21
    std::int8_t   broadPhaseType;       // 28
    std::uint8_t  unk29[3];             // 29
    std::uint32_t collisionFilterInfo;  // 2C
};

// How a body moves. Havok's numbering.
enum BodyMotionType
{
    kMotionFixed = 5
};

class hkpBroadPhase;
class hkpWorld;

class bhkWorldObject;

// What the world of the physics library holds.
class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*       world;       // 10
    bhkWorldObject* userData;    // 18
    hkpCollidable   collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

// Partial view: the class between is left out.
class hkpRigidBody : public hkpWorldObject
{
public:
    std::uint8_t unk50[0x110];  // 50
    std::uint8_t motionType;    // 160
};
static_assert(offsetof(hkpRigidBody, motionType) == 0x160, "hkpRigidBody::motionType offset");

bool IsMovingMotion105a590(const BodyMotionType& a_motion);  // callee at 0x105a590

// The physics world. Partial view.
class hkpWorld : public hkReferencedObject
{
public:
    std::uint64_t  unk010[15];   // 010
    hkpBroadPhase* broadPhase;   // 088
    std::uint64_t  unk090[116];  // 090
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");

// The physics world as the engine extends it, with the pointer back to the engine's world. Partial view.
class ahkpWorld : public hkpWorld
{
public:
    bhkWorld* userData;  // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

// The engine's side of something in the world. Partial view: the classes between are left out.
class bhkWorldObject : public NiObject
{
public:
    virtual void      Slot25();     // 25
    virtual void      Slot26();     // 26
    virtual hkpWorld* GetWorld1();  // 27

    CFilter GetCollisionFilter() const
    {
        const hkpWorldObject* const object = referencedObject;
        const hkpCollidable* const  collidable = object ? &object->collidable : nullptr;
        CFilter                     filter;
        if (object && collidable) {
            filter.filter = collidable->collisionFilterInfo;
        }
        return filter;
    }

    hkpWorldObject* referencedObject;  // 10
};

// The engine's side of a body. Partial view: the classes between are left out.
class bhkRigidBody : public bhkWorldObject
{
public:
    void SetLinearImpulse(const hkVector4& a_impulse);   // callee at 0x1058f10
    void SetAngularImpulse(const hkVector4& a_impulse);  // callee at 0x1058fb0

    // The engine's side of the world that the body is in, or null.
    bhkWorld* GetbhkWorld()
    {
        const ahkpWorld* const world = static_cast<const ahkpWorld*>(GetWorld1());
        return world ? world->userData : nullptr;
    }

    // How the body moves; without a body it does not.
    BodyMotionType GetMotionType() const
    {
        const hkpRigidBody* const body = static_cast<const hkpRigidBody*>(referencedObject);
        return body ? static_cast<BodyMotionType>(body->motionType) : kMotionFixed;
    }
};

// The kind of a body that moves or stands, not one that only notices what touches it.
constexpr std::int8_t kEntity = 1;

// The engine's side of the body that a collidable is part of, or null.
inline bhkRigidBody* GetbhkRigidBody(const hkpCollidable* a_collidable)
{
    if (a_collidable->broadPhaseType == kEntity) {
        const hkpRigidBody* const body = static_cast<const hkpRigidBody*>(a_collidable->GetOwner());
        if (body) {
            return static_cast<bhkRigidBody*>(body->userData);
        }
    }
    return nullptr;
}

// A point of a contact and the direction that leads apart there.
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// Where two bodies touch.
struct hkpRootCdPoint
{
    hkContactPoint contact;          // 00
    hkpCollidable* rootCollidableA;   // 20
    std::uint32_t  shapeKeyA;         // 28
    hkpCollidable* rootCollidableB;   // 30
    std::uint32_t  shapeKeyB;         // 38
};
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");

// An array of the physics library.
template <class T>
struct hkArray
{
    std::int32_t GetSize() const { return size; }
    const T&     operator[](std::int32_t a_index) const { return data[a_index]; }

    T*           data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

// Collects every point where a shape touches something. Partial view.
class hkpAllCdPointCollector
{
public:
    virtual ~hkpAllCdPointCollector();

    const hkArray<hkpRootCdPoint>& GetHits() const { return hits; }

    float                   earlyOutDistance;  // 08
    hkArray<hkpRootCdPoint> hits;              // 10
};

// What a hit surface is made of. Partial view.
class BGSMaterialType : public TESForm
{
public:
    std::uint64_t unk20[2];    // 20
    std::uint32_t materialID;  // 30
};
static_assert(offsetof(BGSMaterialType, materialID) == 0x30, "BGSMaterialType::materialID offset");

// The part of a form that can hold spell effects. Only its run-time type is used.
class TESMagicTargetForm : public BaseFormComponent
{
};

// Whether references to the form can hold spell effects without being actors.
inline bool CanBeMagicTarget(TESForm* a_form)
{
    return dynamic_cast<TESMagicTargetForm*>(a_form) != nullptr;
}

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// A hit of a projectile. Partial view.
struct ImpactData
{
    std::uint8_t unk00[0x48];  // 00
    bool         unk48;        // 48
};

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    // add
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F();
    virtual void SetActorCause(void* a_cause);  // 50
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91();
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    // What a reference is made of where it was hit.
    static BGSMaterialType* sub_140750C20(const TESObjectREFR* a_ref, const NiPoint3& a_position, const hkpCollidable* a_collidable, std::int32_t a_shapeKey);  // callee at 0x7ff170

    // The reference as an actor, if it is one.
    Actor* AsActor();

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or creature. Partial view: only that it is a reference is used.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class TESHavokUtilities
{
public:
    static TESObjectREFR* FindCollidableRef(const hkpCollidable* a_collidable);                       // callee at 0x404740
    static float          ScaleGameplayImpulseForce(float a_force, bhkRigidBody* a_body, bool a_allowBoost);  // callee at 0x4047c0
};

float GetRandomFloat1d6e40(float a_least, float a_most);  // callee at 0x1d6e40

// The settings of a projectile form.
struct BGSProjectileData
{
    std::uint8_t unk00[0x48];  // 00
    float        force;        // 48
};

// What a projectile looks like and how it flies. Partial view.
class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    BGSProjectileData data;  // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// The actor that a reference is; nothing for another kind of reference or for none.
inline Actor* ToActor(TESObjectREFR* apRef)
{
    return apRef ? apRef->AsActor() : nullptr;
}

// Something that was fired or thrown.
class Projectile : public TESObjectREFR
{
public:
    // add
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8();
    virtual void Process3D();  // A9
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE();
    virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6();
    virtual bool RunTargetPick();  // B7
    virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC();

    virtual ImpactData* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::uint32_t a_arg6, bool a_arg7);  // BD
    // The argument is the collected hits; the community header has a collidable there.
    virtual bool HandleHits(const hkpAllCdPointCollector* a_collector);  // BE
    virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();

    // Reports a hit on a trigger that the projectile flies through; false for anything else.
    bool        Function801310(TESObjectREFR* a_target, COL_LAYER a_layer);               // callee at 0x801310
    ImpactData* Function7fc080(TESObjectREFR* a_collidee);                                // callee at 0x7fc080
    void        HandleSpellImpact(TESObjectREFR* a_target, const NiPoint3& a_position, float a_arg3, float a_arg4);  // callee at 0x8010c0
    bool        HandleSpellCollision(TESObjectREFR* apTargetRef, const NiPoint3& arHitLocation, const NiPoint3& arHitNormal, COL_LAYER aeCollisionLayer, std::uint32_t auiMaterial, bool& a_arg6);  // callee at 0x800e00

    // The base form, which for a projectile is always of this type.
    BGSProjectile* GetProjectileBase() const { return static_cast<BGSProjectile*>(data.objectReference); }

    std::uint64_t              unk0A0[15];     // 0A0
    void*                      unk118;         // 118
    void*                      actorCause;     // 120
    ObjectRefHandle            shooter;        // 128
    ObjectRefHandle            desiredTarget;  // 12C
    std::uint64_t              unk130[5];      // 130
    BGSExplosion*              explosion;      // 158
    MagicItem*                 spell;          // 160
    std::uint32_t              castingSource;  // 168
    EffectSetting*             avEffect;       // 170
    std::uint64_t              unk178[3];      // 178
    float                      power;          // 190
    float                      speedMult;      // 194
    float                      range;          // 198
    float                      livingTime;     // 19C
    float                      weaponDamage;   // 1A0
    float                      transparency;   // 1A4
    std::uint64_t              unk1A8[4];      // 1A8
    float                      distanceMoved;  // 1C8
    std::uint32_t              unk1CC;         // 1CC
    float                      scale;          // 1D0
    std::uint32_t              flags;          // 1D4
    std::uint64_t              unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, avEffect) == 0x170, "Projectile::avEffect offset");
static_assert(offsetof(Projectile, distanceMoved) == 0x1C8, "Projectile::distanceMoved offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// Whether an array holds an element.
template <class T>
bool IsInArray(const BSTArray<T>& a_array, const T& a_item)
{
    std::uint32_t       found = 0xFFFFFFFF;
    const std::uint32_t count = a_array.size();
    for (std::uint32_t i = 0; i < count && found == 0xFFFFFFFF; ++i) {
        if (a_array[i] == a_item) {
            found = i;
        }
    }
    return found < count;
}

// A projectile that spreads like a cone.
class ConeProjectile : public Projectile
{
public:
    bool HandleHits(const hkpAllCdPointCollector* a_collector) override;  // BE, compared: 0x7e20a0
    bool CheckLOS(TESObjectREFR* a_collidee, bhkWorld* a_world, const NiPoint3& a_collisionLocation);  // callee at 0x7e2920

    std::uint32_t           impactResult;                  // 1E0
    float                   environmentTimer;              // 1E4
    float                   coneAngleTangent;              // 1E8
    float                   initialCollisionSphereRadius;  // 1EC
    NiPoint3                origin;                        // 1F0
    void*                   collisionShape;                // 200
    BSTArray<bhkRigidBody*> collisions;                    // 208
};
static_assert(offsetof(ConeProjectile, origin) == 0x1F0, "ConeProjectile::origin offset");
static_assert(offsetof(ConeProjectile, collisions) == 0x208, "ConeProjectile::collisions offset");

extern Setting g_fConeProjectileForceBase20a9d80;         // data at 0x20a9d80
extern Setting g_fConeProjectileForceMult20a9d98;         // data at 0x20a9d98
extern Setting g_fConeProjectileForceMultLinear20a9db0;   // data at 0x20a9db0
extern Setting g_fConeProjectileForceMultAngular20a9dc8;  // data at 0x20a9dc8
