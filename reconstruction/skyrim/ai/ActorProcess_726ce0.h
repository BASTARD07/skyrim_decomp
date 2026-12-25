// Source exposure: mixed (community headers; sibling sources; the pinned image's run-time type names; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: adapted from f4blk_140e70000_7_o2.cpp:494 and the bodies named under Adapted bodies; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_7_o2.cpp:494
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_d_f4_mbsintrusiverefcounted-bstarray.cpp:103 resembles BGSSaveLoadGame::GetFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSSpinLockGuard after the merged ProcessLists_785310.h; HandleManager18ff80::GetSmartPointer after the merged skyrim_shared/saveload/HandleManager18ff80_442be0.h; BGSSaveLoadGame::GetFlag and the CommandedActorData constructor after f4blk_140e70000_7_o2.cpp:494
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls the class AIProcess
// ActiveEffect: EXE_RTTI
// TESObjectREFR::Slot*: GUESS(low); placeholders
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::SetCommandingActor, AIProcess::RemoveCommandedActor, AIProcess::AddCommandedActor, AIProcess::ahCommandingActor, AIProcess::apProcessOwner, AIProcess::apCommandEffect, AIProcess::arCommandedActorData, CommandedActorData::apEffect, SaveLoadManager::GetFlag, SaveLoadManager::bit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); SaveLoadManager is the name there of BGSSaveLoadGame, and the handle is passed by value there
// TESObjectREFR::CreateRefHandle, ActorHandle, BSSpinLockGuard, a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CommandedActorData, commandedActor, activeEffect, MiddleHighProcessData, commandingActor, AIProcess::middleLow, AIProcess::middleHigh, BGSSaveLoadGame, BGSSaveLoadGame::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ObjectRefHandle: GUESS(low); a local name for the handle of a reference
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_handle, a_out: STANDIN GUESS(low); the names of the merged HandleManager18ff80_442be0.h
// g_commandedActorsLock32442a0, g_saveLoadGame3223e18, g_invalidHandle219e55c: GUESS(low); spelled as in merged units
// kLoadingBit, BGSSaveLoadGame::unk000, MiddleHighProcessData::unk000: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::equippedWeight, Actor::boolFlags, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, BOOL_FLAGS, kIsCommandedActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, BSHandleRefObject, TESForm, SpinLock6437f0, BSSpinLock, BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
// BSSpinLockGuard::lock: GUESS(low); as in the merged ProcessLists_785310.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/SpinLock6437f0.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../declarations/BSTEventSink.h"

class ActiveEffect;
class ActorProcess;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;
struct MiddleLowProcessData;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

struct BSAnimationGraphEvent;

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
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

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

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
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
    enum BOOL_FLAGS : std::uint32_t
    {
        kIsCommandedActor = 1 << 16
    };

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    ActorProcess*    currentProcess;     // 0F8
    std::uint64_t unk100[32];         // 100
    float         equippedWeight;     // 200
    std::uint32_t boolFlags;          // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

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

// Holds a spin lock for the guard's lifetime; a missing lock is skipped when releasing.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(SpinLock6437f0* a_lock) : lock(a_lock) { lock->Lock(); }

    // Releases the lock.
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    SpinLock6437f0* lock;  // 00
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
