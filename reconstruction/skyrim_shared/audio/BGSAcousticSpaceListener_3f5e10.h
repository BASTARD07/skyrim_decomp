// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; merged units; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/havok/bgsacousticspacelistener.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Partial views: slots named SlotNN only keep the numbers.
// BGSAcousticSpaceListener, BGSAcousticSpaceListener::~BGSAcousticSpaceListener, bhkEntityListener, Update, ContactPointRemovedCallback, Unk, a_delta, a_point, bhkWorldObject: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ContactPointAddedCallback, FindCollidableRef, BGSAcousticSpace, Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntityListener, hkpEntityListener::~hkpEntityListener, EntityAddedCallback, EntityRemovedCallback, EntityShapeSetCallback, EntitySetMotionTypeCallback, EntityDeletedCallback, a_entity, hkpEntity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRootCdPoint, hkContactPoint, hkVector4, position, separatingNormal, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, hkpCollidable, shape, world, userData, collidable, referencedObject, serializable, memSizeAndFlags, referenceCount, rigidBody, hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Is3rdPersonVisible, CreateRefHandle, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, IncRefCount, DecRefCount, kRefCountMask, NiPointer, NiPointer::NiPointer, NiPointer::~NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged refs/BSPointerHandleLookup.h
// CRC32Calculator, SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSTHashMap4b6800.h
// DequeueRemoval, bufferRemovalOperations: GUESS(low); after BGSAcousticSpaceListener_DequeueRemoval and bBufferRemovalOperations of the cited sibling class
// g_player3230778, g_playerCamera31a5478: GUESS(low); the names merged units give them
// ObjectRefHandleSet, CalcHash, Remove, RemoveEntry, DestructEntry, hkVector4::w, removalQueue, bhkWorldObject::GetCollidable, a_collidable, a_crc, a_data, a_key, a_entry, a_previous, a_ref, a_object, handle, capacity, freeCount, lastFree, sentinel, entries, spaceRef: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the event bases of the player are left out
// TESObjectREFR::Slot*, TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle, ObjectRefHandle: GUESS(low); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject, BSHandleRefObject::DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C: GUESS(low); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// TESObject, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESBoundObject::unk2C: GUESS(low)
// entry_type::key, PlayerCamera::unk040, NiRefObject::unk0C, hkReferencedObject::unk0C: GUESS(low)
// PlayerCamera, PlayerCamera::cameraTarget, TESCamera, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled, NiNode, TESCameraState, BSTSingletonSDM, NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiObject, bhkRefObject, bhkSerializable, bhkEntity, bhkRigidBody, hkBaseObject, hkReferencedObject, hkpWorldObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESCamera::SetCameraRoot, TESCamera::Update, a_root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, TESForm: declared and labelled in the included headers
// entry_type::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry_type: GUESS(low); named after the entry of BSTScatterTable in CommonLibSSE-NG
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"

class hkpEntity;
class TESObjectCELL;
class TESObjectREFR;


// The number an object is known by.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Partial view, as in the merged skyrim_shared/refs/BSPointerHandleLookup.h; the members of its base NiRefObject are written out.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// A counted pointer.
template <class T>
class NiPointer
{
public:
    // Takes a reference of its own.
    explicit NiPointer(T* a_object) : _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }
    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // The object.
    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// Partial view: the virtual functions after those of a form are left out.
class TESObject : public TESForm
{
};

// Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESObject
{
public:
    // The bounds of an object, as two corners.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BGSAcousticSpace : public TESBoundObject
{
public:
    void Activate();  // 0x5e9780
};

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    ~TESObjectREFR() override;  // 00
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
    virtual void Slot70();  // 70
    virtual bool Is3rdPersonVisible() const;  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    ObjectRefHandle CreateRefHandle();  // 0x2f60c0

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class AIProcess;
enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;
enum class WEAPON_STATE : std::uint32_t;

// Partial view: the virtual functions after the last one here are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the virtual functions after the last one here are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
struct IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t     movingBack : 1;        // 0:00
        std::uint32_t     movingForward : 1;     // 0:01
        std::uint32_t     movingRight : 1;       // 0:02
        std::uint32_t     movingLeft : 1;        // 0:03
        std::uint32_t     unk04 : 2;             // 0:04
        std::uint32_t     walking : 1;           // 0:06
        std::uint32_t     running : 1;           // 0:07
        std::uint32_t     sprinting : 1;         // 0:08
        std::uint32_t     sneaking : 1;          // 0:09
        std::uint32_t     swimming : 1;          // 0:10
        std::uint32_t     unk11 : 3;             // 0:11
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the last one here are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the virtual functions and the members after the last ones here are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
};

// Partial view: the event bases after the first base are left out.
class PlayerCharacter : public Character
{
};

extern PlayerCharacter* g_player3230778;

class hkpCollidable;
struct hkVector4
{
    float x;
    float y;
    float z;
    float w;
};
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};
struct hkpRootCdPoint
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
};
static_assert(offsetof(hkpRootCdPoint, rootCollidableB) == 0x30, "rootCollidableB offset");

class TESHavokUtilities
{
public:
    static TESObjectREFR* FindCollidableRef(const hkpCollidable* a_collidable);  // 0x404740
};

// Partial view: only the first member.
class hkpCollidable
{
public:
    const void* shape;  // 00
};

// Partial view, as are the physics classes below: the virtual functions after the last one shown are left out.
class hkBaseObject
{
public:
    virtual ~hkBaseObject();  // 00
};

class hkReferencedObject : public hkBaseObject
{
public:
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpWorld;
class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*     world;       // 10
    std::uint64_t userData;    // 18
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiObject : public NiRefObject
{
};

class bhkRefObject : public NiObject
{
public:
    hkReferencedObject* referencedObject;  // 10
};
static_assert(sizeof(bhkRefObject) == 0x18, "bhkRefObject size");

class bhkSerializable : public bhkRefObject
{
public:
    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkWorldObject : public bhkSerializable
{
public:
    // The collidable of the object in the physics, or nothing while there is no such object.
    const hkpCollidable* GetCollidable() const
    {
        const hkpWorldObject* const object = static_cast<const hkpWorldObject*>(referencedObject);
        return object ? &object->collidable : nullptr;
    }

    hkpWorld* world;  // 20
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkEntity : public bhkWorldObject
{
};

// A body of the physics. Partial view: its own members are left out.
class bhkRigidBody : public bhkEntity
{
};

class NiNode;
class TESCameraState;

class TESCamera
{
public:
    virtual ~TESCamera();                                         // 00
    virtual void SetCameraRoot(const NiPointer<NiNode>& a_root);  // 01
    virtual void Update();                                        // 02

    float           rotationInput[2];     // 08
    float           translationInput[3];  // 10
    float           zoomInput;            // 1C
    NiNode*         cameraRoot;           // 20
    TESCameraState* currentState;         // 28
    bool            enabled;              // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// The base of a class with one object.
template <class T>
struct BSTSingletonSDM
{
};

// Partial view: the members after the last one here are left out.
class PlayerCamera : public TESCamera, public BSTSingletonSDM<PlayerCamera>
{
public:
    std::uint32_t           cameraTarget;  // 03C
    std::uint64_t           unk040[29];    // 040
    NiPointer<bhkRigidBody> rigidBody;     // 128
};
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "rigidBody offset");
extern PlayerCamera* g_playerCamera31a5478;

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // 0xce2570
};

// A hash set of reference handles. Colliding entries are chained; the last entry of a chain points to the sentinel, and a free entry has no next one.
class ObjectRefHandleSet
{
public:
    struct entry_type
    {
        ObjectRefHandle key;   // 00
        entry_type*     next;  // 08
    };

    // The hash the set files a handle under.
    static std::uint32_t CalcHash(const ObjectRefHandle& a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key.handle);
        return hash;
    }

    // Takes a handle out of the set; tells whether it was there.
    bool Remove(const ObjectRefHandle& a_key)
    {
        const std::uint32_t hash = CalcHash(a_key);
        entry_type* const table = entries;
        if (table) {
            entry_type* entry = &table[hash & (capacity - 1)];
            if (entry->next) {
                entry_type* previous = nullptr;
                do {
                    if (entry->key.handle == a_key.handle) {
                        RemoveEntry(entry, previous);
                        return true;
                    }
                    previous = entry;
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

private:
    // Marks an entry as free.
    static void DestructEntry(entry_type* a_entry)
    {
        a_entry->next = nullptr;
    }

    // Frees an entry; the next one of its chain, if there is one, moves into its place.
    void RemoveEntry(entry_type* a_entry, entry_type* a_previous)
    {
        entry_type* const next = a_entry->next;
        if (next == sentinel) {
            if (a_previous) {
                a_previous->next = sentinel;
            }
            DestructEntry(a_entry);
        } else {
            DestructEntry(a_entry);
            memcpy_s(a_entry, sizeof(entry_type), next, sizeof(entry_type));
            next->next = nullptr;
        }
        ++freeCount;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    entry_type*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    entry_type*   entries;    // 28
};
static_assert(sizeof(ObjectRefHandleSet) == 0x30, "ObjectRefHandleSet size");

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                                   // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
    virtual void EntityDeletedCallback(hkpEntity* a_entity);        // 05
};

class bhkEntityListener : public hkpEntityListener
{
public:
    virtual void Update(float a_delta) = 0;                             // 06
    virtual bool ContactPointAddedCallback(hkpRootCdPoint& a_point);    // 07
    virtual bool ContactPointRemovedCallback(hkpRootCdPoint& a_point);  // 08
    virtual bhkWorldObject* Unk(hkpEntity* a_entity);                   // 09

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(bhkEntityListener) == 0x18, "bhkEntityListener size");

class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    ~BGSAcousticSpaceListener() override;                                // 00
    void EntityRemovedCallback(hkpEntity* a_entity) override;            // 02
    void Update(float a_delta) override;                                 // 06
    bool ContactPointAddedCallback(hkpRootCdPoint& a_point) override;    // 07
    bool ContactPointRemovedCallback(hkpRootCdPoint& a_point) override;  // 08

    // Drops the waiting removal of an acoustic space, if there is one; tells whether there was.
    bool DequeueRemoval(const NiPointer<TESObjectREFR>& a_ref) { return removalQueue.Remove(a_ref->CreateRefHandle()); }

    bool               bufferRemovalOperations;  // 18
    ObjectRefHandleSet removalQueue;             // 20
};
static_assert(sizeof(BGSAcousticSpaceListener) == 0x50, "BGSAcousticSpaceListener size");
