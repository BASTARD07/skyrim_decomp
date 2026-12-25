// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; sibling symbol map; the image's run-time type information; the pinned image listing).
// Code origin: adapted from f4blk_140db0000_4_o2.cpp:594 and corrected to the pinned image listing; the smart pointer follows bsscript/SkyrimVM_9d7450.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::DoReset3D (f4blk_140db0000_4_o2.cpp:594); BSTSmartPointerIntrusiveRefCount and BSTSmartPointer (reconstruction/bsscript/SkyrimVM_9d7450.h).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_4_o2.cpp:594
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:467 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:473 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:166 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:169 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14053db60.cpp:91 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_6_f5_mnipoint3a.cpp:36 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_8_o2.cpp:602 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:134 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:504 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c9ad0.cpp:104 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTSmartPointerIntrusiveRefCount::Release resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 (MIT; found by the origin check; nothing was adapted from it)
// TESForm comes from the merged skyrim_shared/forms/TESForm.h, BSHandleRefObject and NiPointer from skyrim_shared/refs/BSPointerHandleLookup.h.
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::DoReset3D, a_updateWeight, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, a_firstPerson, AIProcess::Set3DUpdateFlag, RESET_3D_FLAGS, a_flags, a_height, a_actor, a_rhs, kModel, kSkin, kHead, kFace, kScale, kSkeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim::RemoveAllParts, root, objects, bufferedObjects, actorRef, BIPOBJECT, item, addon, part, skinTexture, partClone, weaponManager, BIPOBJECT::unk28, BIPOBJECT::unk30, BIPOBJECT::unk38, BIPOBJECT::unk40, BIPOBJECT::unk48, BIPOBJECT::unk50, BIPOBJECT::unk58, BIPOBJECT::unk68, BIPOBJECT::unk70, BGSTextureSet, NiAVObject, NiNode, TESModel, TESObjectARMA, WeaponAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release: SYMBOLS(tesv-2013-map)
// TESObjectREFR::GetNiNode_1402917B0, AIProcess::Update3DModel_Impl, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::SetHeight, a_target, a_object, old, biped, Actor::Function6af250, TaskQueueInterface, TaskQueueInterface::Function668b50, g_player3230778, g_actor31df300, g_taskQueue3242650: GUESS(low)
// TESObjectREFR::Slot*, BipedAnim::unk2774, TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk68: GUESS(low); placeholders, the slot numbers up to A1 are those of the class's table in the image
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the event bases of the player are left out
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, BIPED_OBJECT, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: GUESS(low); a local name for the handle of a reference
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
// BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/BSTEventSink.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BGSTextureSet;
class NiAVObject;
class NiNode;
class TESModel;
class TESObjectARMA;
class WeaponAnimationGraphManagerHolder;

// One part of a body.
struct BIPOBJECT
{
    TESForm*                           item;           // 00
    TESObjectARMA*                     addon;          // 08
    TESModel*                          part;           // 10
    BGSTextureSet*                     skinTexture;    // 18
    NiPointer<NiAVObject>              partClone;      // 20
    std::uint64_t                      unk28;          // 28
    std::uint64_t                      unk30;          // 30
    std::uint64_t                      unk38;          // 38
    std::uint64_t                      unk40;          // 40
    std::uint64_t                      unk48;          // 48
    std::uint64_t                      unk50;          // 50
    std::uint64_t                      unk58;          // 58
    WeaponAnimationGraphManagerHolder* weaponManager;  // 60; a counted pointer
    std::uint64_t                      unk68;          // 68
    void*                              unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

enum BIPED_OBJECT : std::int32_t
{
    kTotal = 42
};

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    long _refCount;  // 00
};

// The body parts an actor wears.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    ~BipedAnim();           // callee at 0x217d30
    void RemoveAllParts();  // callee at 0x217e30

    NiNode*         root;                     // 0008
    BIPOBJECT       objects[kTotal];          // 0010
    BIPOBJECT       bufferedObjects[kTotal];  // 13C0
    ObjectRefHandle actorRef;                 // 2770
    std::uint32_t   unk2774;                  // 2774
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// Takes and gives back shares of a counted object.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Adds a share, if there is an object, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(&a_object->_refCount);
        }
        return a_object;
    }

    // Drops a share; the last one deletes the object.
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(&a_object->_refCount) == 0) {
            delete a_object;
        }
    }
};

// Keeps a counted object alive while it is held.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Shares the other pointer's object.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { BSTSmartPointerIntrusiveRefCount<T>::Acquire(_ptr); }

    // Gives the share back.
    ~BSTSmartPointer() { BSTSmartPointerIntrusiveRefCount<T>::Release(_ptr); }

    // Shares the other pointer's object instead of the held one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            T* const old = _ptr;
            _ptr = BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs._ptr);
            BSTSmartPointerIntrusiveRefCount<T>::Release(old);
        }
        return *this;
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
class TESObjectCELL;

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
    virtual void Slot71();  // 71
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
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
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

    NiAVObject* GetNiNode_1402917B0() const;  // callee at 0x2ebce0; guess: the loaded 3D; Get3D2 in the merged unit of that address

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

// The parts of a 3D model that a rebuild covers.
enum class RESET_3D_FLAGS : std::uint32_t
{
    kModel = 1 << 0,
    kSkin = 1 << 1,
    kHead = 1 << 2,
    kFace = 1 << 3,
    kScale = 1 << 4,
    kSkeleton = 1 << 5
};

class Actor;

class AIProcess
{
public:
    void Set3DUpdateFlag(RESET_3D_FLAGS a_flags);  // callee at 0x724600
    void Update3DModel_Impl(Actor* a_actor);      // callee at 0x6f6720
    void SetHeight(float a_height);               // callee at 0x7023a0; SetHighFloat in the merged unit of that address
};

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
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
    void DoReset3D(bool a_updateWeight);  // compared: 0x739a40
    std::int32_t Function6af250();  // callee at 0x6af250; guess: a state query, 0 when nothing is under way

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

// No data members: partial view.
class TaskQueueInterface
{
public:
    void Function668b50(TESObjectREFR* a_target);  // callee at 0x668b50; guess: queues the 3D update of a reference
};

bool IsTaskPoolRequired();  // callee at 0x6e49e0

extern PlayerCharacter* g_player3230778;       // rva: 0x3230778
extern Actor* g_actor31df300;                  // rva: 0x31df300
extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650
