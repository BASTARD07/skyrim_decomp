// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body, corrected to the pinned image listing; names as labelled below
// Adapted bodies: Actor::MoveHavok, GetCharControllerFilter and the CFilter members from the first cited sibling file; ActorState::IsSwimming from the third; bhkWorldObject::GetHavokBody, GetCollidable, GetCollisionFilter and SetCollisionFilter from the merged bshavok/bhkRigidBody.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:1459
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:91296
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:618
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:511
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14022bfd0.cpp:96 resembles CFilter::GetLayer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_3_o2.cpp:310 resembles CFilter::GetSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:150 resembles Actor::GetCharController (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/C/CFilter.cpp:26 (CFilter::GetSystemGroup) and src/RE/A/Actor.cpp:380 (Actor::GetCharController); found by the origin check after drafting, not opened, nothing was adapted from them
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESBoundObject, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, BSAnimationGraphEvent, BSTEventSink, IAnimationGraphManagerHolder, TESObjectREFR, TESObjectREFR::IsDead, TESObjectREFR::Get3D2, TESObjectREFR::data, TESObjectREFR::parentCell, a_notEssential: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, offsets agree with the listing
// MagicTarget, ActorValueOwner, ActorState, ActorState::actorState1, ActorState::actorState2, Actor, Actor::IsInRagdollState, Actor::GetMount, Actor::currentProcess, Actor::race, Actor::MoveHavok, a_forceRec, AIProcess, AIProcess::GetCharController, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members lie 8 bytes after the community offsets in this build
// TESRace, TESRace::data, RACE_DATA, RACE_DATA::flags, TESObjectCELL, TESObjectCELL::GetbhkWorld, NiObject, NiAVObject, NiAVObject::SetCollisionLayerAndGroup, bhkCollisionObject, bhkCollisionObject::GetRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpWorld, ahkpWorld, hkQuaternion, hkpCollidable, hkpTypedBroadPhaseHandle, hkpCollidable::broadPhaseHandle, hkpTypedBroadPhaseHandle::collisionFilterInfo, hkpWorldObject, hkpWorldObject::collidable, bhkRefObject, bhkRefObject::referencedObject, bhkSerializable, bhkSerializable::GetWorld1, bhkRigidBody, bhkWorldObject, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// bhkCharacterController, bhkCharacterController::GetCollisionFilterInfo, bhkCharacterController::wantState, bhkCharacterController::waterHeight, hkpCharacterStateType, hkpCharacterStateType::kOnGround, hkpCharacterStateType::kSwimming, COL_LAYER, COL_LAYER::kCharController, COL_LAYER::kBipedNoCC, bhkCharacterController::Unk_0F, bhkCharacterController::Unk_10, bhkWorld::Unk_35, Actor::GetCharController, a_collisionLayer, a_group: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetExteriorWaterHeight, NiAVObject::FindCollisionObjectRecursive, NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive, CFilter, CFilter::filter, ActorState::DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
// CFilter::GetLayer, CFilter::GetSystemGroup, CFilter::SetNoCollideWithCharController, GetCharControllerFilter, ActorState::IsSwimming, bhkCharacterController::SetWorld, bhkCharacterController::SetSceneObject, SetPhysicsWorldFunctor, RemoveAttachmentsFromWorldFunctor, BSAnimationGraphManager::ForEachAnimationGraph, bhkCharacterController::SetPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named there at the same steps
// bhkWorldObject::GetCollidableRW, bhkWorldObject::UpdateCollisionFilter, bhkWorldObject::SetCollisionFilter, ahkpWorld::userData, bhkWorld::Function104df50, bhkWorld::Function104df60, NiAVObject::Function104cc30, Function15a8050, g_footIkSingleton, BGSFootIkRaycastInterfaceDB, g_actor31df300: GUESS(low); the names the merged units for these addresses use
// BSHandleRefObject, NiPointer: declared in the included merged header skyrim_shared/refs/BSPointerHandleLookup.h
// a_object, a_mount, a_actor, waterHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the local is named after the member
// GetCCWantState: GUESS(low); the name the first cited file gives in a comment to the callee at the same step
// BGSFootIkRaycastInterfaceDB::Function54a560, bhkCharacterController::Function1066290, bhkCharacterController::GetSceneObject, bhkCharacterController::GetFilter, bhkWorldObject::GetHavokBody, bhkWorldObject::GetCollisionFilter, bhkWorldObject::GetCollidable, GetCollidable::body, GetCollisionFilter::collidable, bhkSerializable::unk18, bhkWorld::lockCount, Function1048140, AIProcess::Function701e60, GetWorldOf, TESRace::IsImmobile, Actor::IsImmobile, kMoveModeSwimming, kImmobileBit, kSitSleepBits, kHavokScale, kNegativeHalf, a_race, a_ref: GUESS(low)
// unk00 to unk200, a_world, a_filter, a_functor, a_position, a_flag, a_angle, world, flag, controller, ragdoll, sitSleepBits, cell, oldWorld, worldChanged, group, halfAngle, sineCosine, sine, cosine, sceneObject, rotation, havokObject, worldObject, filter, setWorldFunctor, moveBodies, object3D, objectWorld, lockCount, relock, removeFunctor, mount, Unk_NN slots, a_argN parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class NiAVObject;
class TESBoundObject;
class bhkWorld;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct alignas(16) hkQuaternion
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

enum class COL_LAYER : std::uint32_t
{
    kCharController = 30,
    kBipedNoCC = 33
};

// A collision filter word: the low seven bits are the layer, the high sixteen the group.
struct CFilter
{
    CFilter() {}
    explicit CFilter(std::uint32_t a_filter) : filter(a_filter) {}

    // The collision layer.
    COL_LAYER GetLayer() const { return static_cast<COL_LAYER>(filter & 0x7F); }
    // The group whose members do not collide with each other.
    std::uint32_t GetSystemGroup() const { return filter >> 16; }
    // Marks the owner as not colliding with character controllers.
    void SetNoCollideWithCharController() { filter |= 1 << 15; }

    std::uint32_t filter;  // 0
};
static_assert(sizeof(CFilter) == 0x4, "CFilter size");

class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

struct hkpTypedBroadPhaseHandle
{
    std::uint32_t unk00[2];             // 0
    std::uint32_t collisionFilterInfo;  // 8
};

class hkpCollidable
{
public:
    std::uint32_t            unk00[9];          // 00
    hkpTypedBroadPhaseHandle broadPhaseHandle;  // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

class hkpWorldObject
{
public:
    std::uint64_t unk00[4];    // 00
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

class NiObject
{
public:
    virtual ~NiObject();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();

    std::uint64_t unk08;  // 08
};

class bhkRefObject : public NiObject
{
public:
    virtual void Unk_25(); virtual void Unk_26();

    hkpWorldObject* referencedObject;  // 10
};

class bhkWorldObject;

class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();  // 27
    virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D();
    virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30(); virtual void Unk_31();

    NiAVObject* Function1048140(std::uint32_t a_arg1);  // callee at 0x1048140, guess: the scene object the Havok object belongs to

    bhkWorldObject* unk18;  // 18
};
static_assert(offsetof(bhkSerializable, unk18) == 0x18, "bhkSerializable::unk18 offset");

class bhkWorldObject : public bhkSerializable
{
public:
    hkpCollidable* GetCollidableRW();        // callee at 0x1047b20
    void           UpdateCollisionFilter();  // callee at 0x1047ba0

    // The Havok object this one wraps, or null.
    hkpWorldObject* GetHavokBody() const { return referencedObject; }

    // The Havok object's collision data, or null without an object.
    const hkpCollidable* GetCollidable() const
    {
        const hkpWorldObject* const body = GetHavokBody();
        return body ? &body->collidable : nullptr;
    }

    // The collision filter of the Havok object, or an empty one.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* const collidable = GetCollidable();
        CFilter                    filter(0);
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->broadPhaseHandle.collisionFilterInfo;
        }
        return filter;
    }

    // Writes the filter to the Havok object and lets its world re-check the collisions.
    void SetCollisionFilter(CFilter a_filter)
    {
        hkpCollidable* collidable = GetCollidableRW();
        if (collidable) {
            collidable->broadPhaseHandle.collisionFilterInfo = a_filter.filter;
        }
        UpdateCollisionFilter();
    }
};

class bhkRigidBody : public bhkWorldObject
{
};

class bhkWorld : public bhkSerializable
{
public:
    virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34();
    virtual void Unk_35(NiAVObject* a_arg1, bool a_arg2, bool a_arg3, std::uint32_t a_arg4, bool a_arg5);  // 35

    void Function104df50();              // callee at 0x104df50, guess: raises the lock count
    void Function104df60(bool a_flag);   // callee at 0x104df60, guess: lowers the lock count

    std::uint8_t  unk20[0xC6C0];  // 0020
    std::uint32_t lockCount;      // C6E0
};
static_assert(offsetof(bhkWorld, lockCount) == 0xC6E0, "bhkWorld::lockCount offset");

class bhkCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

class NiAVObject : public NiObject
{
public:
    static bhkCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_object);              // callee at 0x1052030
    void MarkCollisionObjectsSyncOnUpdateRecursive(bool a_arg1, bool a_arg2);                   // callee at 0x104ca70
    bool Function104cc30(bool a_arg1, bool a_arg2);                                             // callee at 0x104cc30
    void SetCollisionLayerAndGroup(COL_LAYER a_collisionLayer, std::uint32_t a_group);                   // callee at 0x10532a0
};

// The Havok world the first collision object of a subtree is in, or nothing.
inline bhkWorld* GetWorldOf(NiAVObject* a_object)
{
    if (a_object) {
        bhkCollisionObject* const collision = NiAVObject::FindCollisionObjectRecursive(a_object);
        if (collision) {
            bhkRigidBody* const body = collision->GetRigidBody();
            if (body) {
                ahkpWorld* const havokWorld = body->GetWorld1();
                if (havokWorld) {
                    return havokWorld->userData;
                }
            }
        }
    }
    return nullptr;
}

enum class hkpCharacterStateType : std::uint32_t
{
    kOnGround = 0,
    kSwimming = 5
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07();
    virtual void GetCollisionFilterInfo(CFilter& a_filter) const;  // 08
    virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E();
    virtual bhkWorld* Unk_0F() const;  // 0F
    virtual bhkSerializable* Unk_10() const;  // 10

    void Function1066290(const hkQuaternion& a_arg1);  // callee at 0x1066290
    void SetPosition(const NiPoint3& a_position);      // callee at 0x6c2c50
    void SetWorld(bhkWorld* a_world);                  // callee at 0x1064570
    void SetSceneObject(NiAVObject* a_object);         // callee at 0x1064ae0

    // The controller's collision filter.
    CFilter GetFilter() const
    {
        CFilter filter;
        GetCollisionFilterInfo(filter);
        return filter;
    }

    // The scene object the controller moves.
    NiAVObject* GetSceneObject() const
    {
        // NOTE: original: no check that there is a Havok object
        bhkSerializable* const havokObject = Unk_10();
        return havokObject->Function1048140(0);
    }

    std::uint8_t          unk08[0x210];  // 008
    std::uint32_t         unk218;        // 218
    hkpCharacterStateType wantState;     // 21C
    std::uint8_t          unk220[0x18];  // 220
    float                 waterHeight;   // 238
};
static_assert(offsetof(bhkCharacterController, wantState) == 0x21C, "bhkCharacterController::wantState offset");
static_assert(offsetof(bhkCharacterController, waterHeight) == 0x238, "bhkCharacterController::waterHeight offset");

class AIProcess
{
public:
    bhkCharacterController* GetCharController();             // callee at 0x722110
    void                    Function701e60(Actor* a_actor);  // callee at 0x701e60
};

class BGSFootIkRaycastInterfaceDB
{
public:
    void Function54a560(Actor* a_actor);  // callee at 0x54a560
};
extern BGSFootIkRaycastInterfaceDB* g_footIkSingleton;  // rva: 0x31df418

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36();
    virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct RACE_DATA
{
    static constexpr std::uint32_t kImmobileBit = 9;

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t flags;        // 20
};

class TESRace : public TESForm
{
public:
    // Whether actors of the race never move.
    bool IsImmobile() const
    {
        return ((data.flags >> RACE_DATA::kImmobileBit) & 1) != 0;
    }

    std::uint8_t unk20[0xC8];  // 020
    RACE_DATA    data;         // 0E8
};
static_assert(offsetof(TESRace, data) + offsetof(RACE_DATA, flags) == 0x108, "RACE_DATA::flags offset");

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;             // callee at 0x2be9b0
    float     GetExteriorWaterHeight() const;  // callee at 0x2bee00
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

struct BSAnimationGraphEvent;

template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();

    // Calls the functor for each behavior graph the holder has.
    template <class Functor>
    void ForEachAnimationGraph(Functor& a_functor) const;  // callees at 0x6b7e60 and 0x6b7d50
};

// guess: moves the ragdoll of a graph into a world, or out of its world
struct SetPhysicsWorldFunctor
{
    // Starts with the world the ragdolls go to.
    explicit SetPhysicsWorldFunctor(bhkWorld* a_world) : world(a_world), flag(false) {}

    bhkWorld* world;  // 00
    bool      flag;   // 08
};

// guess: takes what is attached to the ragdoll of a graph out of the world
struct RemoveAttachmentsFromWorldFunctor
{
    bool flag = false;  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58();
    virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E();
    virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64();
    virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A();
    virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;  // 70, called directly here at 0x2ebce0
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82();
    virtual void Unk_83(); virtual void Unk_84();
    virtual void MoveHavok(bool a_forceRec);  // 85
    virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88(); virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B();
    virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E(); virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91();
    virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94(); virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97();
    virtual void Unk_98();
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual void Unk_9A(); virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F();
    virtual void Unk_A0(); virtual void Unk_A1();


    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11[7];              // 11
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class ActorState
{
public:
    virtual ~ActorState();

    bool DoGetMoveModeBits(std::uint16_t a_flags) const;  // callee at 0x6e1530, whether all these move-mode bits are set

    // Whether the actor swims.
    bool IsSwimming() const { return DoGetMoveModeBits(kMoveModeSwimming); }

    static constexpr std::uint16_t kMoveModeSwimming = 1 << 10;

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    void MoveHavok(bool a_forceRec) override;  // 85, compared: 0x68f2e0

    bool IsInRagdollState() const;            // callee at 0x687c20
    bool GetMount(NiPointer<Actor>& a_mount);  // callee at 0x6d32c0

    // The controller that moves the actor, or nothing without a process.
    bhkCharacterController* GetCharController() const { return currentProcess ? currentProcess->GetCharController() : nullptr; }

    // Whether the actor's race never moves.
    bool IsImmobile() const
    {
        if (race) {
            return race->IsImmobile();
        }
        return false;
    }

    std::uint8_t unkD0[0x28];    // 0D0
    AIProcess*   currentProcess;  // 0F8
    std::uint8_t unk100[0xF8];   // 100
    TESRace*     race;           // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
extern Actor* g_actor31df300;  // rva: 0x31df300

// The collision filter of an actor's character controller, or an empty one.
inline CFilter GetCharControllerFilter(const Actor* a_actor)
{
    bhkCharacterController* const controller = a_actor->GetCharController();
    return controller ? controller->GetFilter() : CFilter(0);
}

// The state the character controller of an actor is to go to.
inline hkpCharacterStateType GetCCWantState(const Actor& a_actor)
{
    if (a_actor.IsSwimming()) {
        return hkpCharacterStateType::kSwimming;
    }
    return hkpCharacterStateType::kOnGround;
}

// guess: the sine of an angle in the first lane and its cosine in the second; the angle comes in the first lane too
extern "C" __m128 __vectorcall Function15a8050(__m128 a_angle);  // callee at 0x15a8050
