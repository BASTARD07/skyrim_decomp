// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; the executable's RTTI; CrashLogger PDB names).
// Code origin: adapted from the cited sibling class; offsets and slots come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:1052
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_9_f4.cpp:339 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140240000_1_f4.cpp:103 resembles BSTArray::clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:109 resembles IAnimationGraphManagerHolder::GetAnimationGraphManager (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/I/IAnimationGraphManagerHolder.cpp:6 resembles IAnimationGraphManagerHolder::GetAnimationGraphManager (not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:270 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MountInteraction, RefrInteraction, SyncQueueObj, BSIntrusiveRefCounted: EXE_RTTI
// MountInteraction::DesyncImpl, BSAnimationGraphManager::RemoveDependentManager, BSTArray::clear, BSTArray::DestructItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RefrInteraction::Unk_01, RefrInteraction::Unk_02, RefrInteraction::Unk_03, RefrInteraction::Unk_04, RefrInteraction::Unk_05, RefrInteraction::Unk_06, RefrInteraction::Unk_07, RefrInteraction::Unk_08, RefrInteraction::synced, SyncQueueObj::unk0C, BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NotifyAnimationGraph, GetAnimationGraphManagerImpl, GetAnimationGraphManager, BSAnimationGraphManager, BSAnimationGraphChannel, BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// RefrInteraction::actor, RefrInteraction::targetRefr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); see the note above RefrInteraction on the two handles
// BSTArray::a_start, BSTArray::a_count, a_out, a_event, a_eventName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFRSync::Remove: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer: STANDIN GUESS(low); as in the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h, a third copy of the lookup
// copyOnMountChannels: GUESS(low); named after the member of the cited sibling class
// ObjectRefHandle, ActorPointer18ff80, ObjectRefHandlePtr17ebe0, ActorHandle, GraphManagerPtr, ChannelArray, a_eventSent, a_deleting, unk19, unk1A, unk1C, a_handle, a_ref, a_manager, a_channels: GUESS(low)
// Adapted bodies: BSTSmartPointer::~BSTSmartPointer, BSTArray::clear and BSTArray::DestructItems follow the cited sibling file; HandleManager18ff80 follows the merged header named above
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer, TESForm: declared in the included headers
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Allocator, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// BSTArray::size, BSTArray::data, BSAnimationGraphManager::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that it is a base rests on the offsets of the bases of CombatPathT in the image
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
// BSTEventSink::a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"
#include "../../declarations/BSTEventSink.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct BSAnimationGraphEvent;
class BSAnimationGraphManager;

struct BSIntrusiveRefCounted
{
    long _refCount;  // 0
};

// How a smart pointer counts its object. It has no data; the image keeps room for it as a base of the pointer.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Shares an object that counts its own references.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // the count is shared between threads; the last release frees the object
        if (held && _InterlockedDecrement(&held->_refCount) == 0) {
            delete held;
        }
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 0
};

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }
    T* data() const { return static_cast<T*>(this->_data); }

    // Destroys a run of elements in place.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* const first = data() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            first[i].~T();
        }
    }
    // Destroys every element and keeps the storage.
    void clear()
    {
        if (this->_data) {
            DestructItems(0, size());
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSAnimationGraphChannel : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphChannel();  // 00
};

using ChannelArray = BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>;
using GraphManagerPtr = BSTSmartPointer<BSAnimationGraphManager>;

class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    ~BSAnimationGraphManager() override;                                                                                       // 00
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01

    bool RemoveDependentManager(const GraphManagerPtr& a_manager, const ChannelArray& a_channels);  // callee at 0xbc0fc0
};

struct LOADED_REF_DATA;
class TESObjectCELL;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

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
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);   // 01
    virtual bool GetAnimationGraphManagerImpl(GraphManagerPtr& a_out) const = 0;  // 02

    bool GetAnimationGraphManager(GraphManagerPtr& a_out) const { return GetAnimationGraphManagerImpl(a_out); }
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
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

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
using ObjectRefHandlePtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

namespace TESObjectREFRSync
{
    void Remove(TESObjectREFR* a_ref);  // callee at 0x304fd0
}

class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();     // 00
    virtual void Unk_01() = 0;  // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj size");

// The two handles keep the community names, but the image uses them the other way round: the one at 14 is looked up as an actor and is
// the rider here; the one at 10 is the reference the merged refs/HandleOwner78c890_78c890.cpp tests for being an actor, the mount here.
// Partial view: the slots after 09 are left out.
class RefrInteraction : public SyncQueueObj
{
public:
    virtual void Unk_02();                                       // 02
    virtual void Unk_03() = 0;                                   // 03
    virtual void Unk_04() = 0;                                   // 04
    virtual void Unk_05();                                       // 05
    virtual void Unk_06();                                       // 06
    virtual void Unk_07();                                       // 07
    virtual void Unk_08();                                       // 08
    virtual bool DesyncImpl(bool a_eventSent, bool a_deleting);  // 09

    ObjectRefHandle actor;       // 10
    ActorHandle     targetRefr;  // 14
    bool            synced;      // 18
    std::uint8_t    unk19;       // 19
    std::uint16_t   unk1A;       // 1A
    std::uint32_t   unk1C;       // 1C
};
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

class MountInteraction : public RefrInteraction
{
public:
    // Takes the rider and the mount apart again; true when the rider was still there.
    bool DesyncImpl(bool a_eventSent, bool a_deleting) override;  // 09, compared: 0x73d090

    ChannelArray copyOnMountChannels;  // 20
};
static_assert(sizeof(MountInteraction) == 0x38, "MountInteraction size");
