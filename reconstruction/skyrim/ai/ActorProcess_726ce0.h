// Source exposure: mixed (community headers; sibling sources; the pinned image's run-time type names; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: adapted from f4blk_140e70000_7_o2.cpp:494 and the bodies named under Adapted bodies; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_7_o2.cpp:494
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_d_f4_mbsintrusiverefcounted-bstarray.cpp:103 resembles BGSSaveLoadGame::GetFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSSpinLockGuard after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and :110 (MIT), as in the merged ActorProcess_726ee0.h; HandleManager18ff80::GetSmartPointer after the merged skyrim_shared/saveload/HandleManager18ff80_442be0.h; BGSSaveLoadGame::GetFlag and the CommandedActorData constructor after f4blk_140e70000_7_o2.cpp:494
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls the class AIProcess
// ActiveEffect: EXE_RTTI
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// TESObjectREFR::Slot*: GUESS(low); placeholders
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// postUpdateDispelList, MagicTarget::flags, actorState1, actorState2, boolBits, updateTargetTimer, criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::SetCommandingActor, AIProcess::RemoveCommandedActor, AIProcess::AddCommandedActor, AIProcess::ahCommandingActor, AIProcess::apProcessOwner, AIProcess::apCommandEffect, AIProcess::arCommandedActorData, CommandedActorData::apEffect, SaveLoadManager::GetFlag, SaveLoadManager::bit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); SaveLoadManager is the name there of BGSSaveLoadGame, and the handle is passed by value there
// Actor, Actor::currentProcess, Actor::BOOL_FLAGS, kIsCommandedActor, Actor::boolFlags, TESObjectREFR, TESObjectREFR::CreateRefHandle, ActorHandle, BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CommandedActorData, commandedActor, activeEffect, MiddleHighProcessData, commandingActor, AIProcess::middleLow, AIProcess::middleHigh, BGSSaveLoadGame, BGSSaveLoadGame::flags, kLoading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ObjectRefHandle, ObjectRefHandle::handle: STANDIN GUESS(low); as in the merged bsscript/GameFunctions_3678f0.h
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_handle, a_out: STANDIN GUESS(low); the names of the merged HandleManager18ff80_442be0.h
// g_commandedActorsLock32442a0, g_saveLoadGame3223e18, g_invalidHandle219e55c: GUESS(low); spelled as in merged units
// kLoadingBit, BGSSaveLoadGame::unk000, MiddleHighProcessData::unk000, TESObjectREFR::unk70, TESObjectREFR::unk9C, Actor::unk100, Actor::unk200: GUESS(low)
// BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, BSHandleRefObject, TESForm, SpinLock6437f0, BSSpinLock: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/SpinLock6437f0.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class ActiveEffect;
class ActorProcess;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;
struct MiddleLowProcessData;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// The number a reference is known by; empty at first.
class ObjectRefHandle
{
public:
    ObjectRefHandle() : handle(g_invalidHandle219e55c) {}

    std::uint32_t handle;  // 00
};

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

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

    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    std::uint64_t    unk70[5];         // 70
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The effects of magic on an object. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*        postUpdateDispelList;  // 08
    std::uint8_t flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view of an actor.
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
    enum BOOL_FLAGS : std::uint32_t
    {
        kIsCommandedActor = 1 << 16
    };

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    ActorProcess* currentProcess;     // 0F8
    std::uint64_t unk100[32];         // 100
    std::uint32_t unk200;             // 200
    std::uint32_t boolFlags;          // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

using ActorHandle = BSPointerHandle<Actor>;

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

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(SpinLock6437f0& a_lock) : _lock(a_lock) { _lock.Lock(); }
    // Gives it back.
    ~BSSpinLockGuard() { _lock.Unlock(); }

    SpinLock6437f0& _lock;  // 00
};

extern SpinLock6437f0 g_commandedActorsLock32442a0;

class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kLoadingBit = 1;  // the bit number of the community flag kLoading

    // Tells whether a state flag is set.
    bool GetFlag(std::uint32_t bit) const { return ((flags >> bit) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

extern BGSSaveLoadGame* g_saveLoadGame3223e18;

// An actor under command and the effect that put it there.
struct CommandedActorData
{
    // Remembers the effect; the actor follows later.
    explicit CommandedActorData(ActiveEffect* apEffect) : activeEffect(apEffect) {}

    ActorHandle   commandedActor;  // 00
    ActiveEffect* activeEffect;    // 08
};
static_assert(sizeof(CommandedActorData) == 0x10, "CommandedActorData size");

struct MiddleHighProcessData
{
    std::uint8_t unk000[0x218];    // 000
    ActorHandle  commandingActor;  // 218
};
static_assert(offsetof(MiddleHighProcessData, commandingActor) == 0x218, "MiddleHighProcessData::commandingActor offset");

class ActorProcess
{
public:
    void SetCommandingActor(const ActorHandle& ahCommandingActor, Actor* apProcessOwner, ActiveEffect* apCommandEffect);  // compared: 0x726ce0
    void RemoveCommandedActor(CommandedActorData& arCommandedActorData);                                                     // callee at 0x72a5b0
    void AddCommandedActor(CommandedActorData& arCommandedActorData, Actor* apProcessOwner);                                 // callee at 0x72a370

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");
