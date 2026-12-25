// Source exposure: mixed (community declarations; sibling sources; merged units; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:299
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469, include/RE/B/BSTArray.h:486, include/RE/B/BSTArray.h:489 and include/RE/B/BSTArray.h:493 resemble BSTArray::operator[], data, begin and end (not opened while drafting; the shape follows the merged skyrim/ai/ProcessLists_786610.h; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: class table slots after the last one declared are left out.
// ActorHandle, data, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk130, unk134, PROCESS_TYPE, kHigh, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, ProcessLists, highActorHandles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorKnowledge, owner, target, factionFightReaction, shouldAttackTargetTimeStamp, AITimeStamp, timeStamp, FIGHT_REACTION, kNeutral, kEnemy, kAlly, kFriend, BSTTuple, first, second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::data, BSTArray::begin, BSTArray::end, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shape of the merged skyrim/ai/ProcessLists_786610.h
// ClearCachedFactionFightReaction, ClearCachedFightReaction, GetActorKnowledge, ForceDetectionUpdate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetKnowledgeArray: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim/ai/ActorProcess_700020.h
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_handle, a_out, value_type: STANDIN GUESS(low); as in the merged saveload/HandleManager18ff80_442be0.h
// g_player3230778, g_processLists219e570, Function704c30: GUESS(low); the names merged units give them
// AITimeStamp::AITimeStamp, IsHigh, KnowledgeArray, kUncalculated, kNeverTimeStamp, a_timeStamp, a_other, a_clearOtherActors, process, lock, entry, lists, handle, actor, knowledge, player, unk0C, unk000, unk018: GUESS(low)
// AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::lowProcessFlags, AIProcess::processLevel, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, AIProcess::unk130, AIProcess::unk134: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Allocator, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the event bases of the player are left out
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::unk0C: GUESS(low)
// BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadLockGuard, BSReadWriteLock, BSHandleRefObject, BSPointerHandle, NiPointer, BSPointerHandleSmartPointer, BSPointerHandleLookup, BSTEventSink, BSTEventSource, BSEventNotifyControl, TESForm: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"

class Actor;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

enum class FIGHT_REACTION : std::uint32_t
{
    kNeutral = 0,
    kEnemy = 1,
    kAlly = 2,
    kFriend = 3,
    kUncalculated = 4,
};

struct AITimeStamp
{
    // A moment on the clock of the actors.
    explicit AITimeStamp(float a_timeStamp) : timeStamp(a_timeStamp) {}

    float timeStamp;  // 0
};

// The time stamp of something that never happened: the lowest float.
constexpr float kNeverTimeStamp = -3.402823466e+38f;

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00
    virtual void DeleteThis();  // 01

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Partial view of what one actor knows of another.
class ActorKnowledge : public NiRefObject
{
public:
    // Forgets the reaction worked out for the other actor.
    void ClearCachedFightReaction()
    {
        factionFightReaction = FIGHT_REACTION::kUncalculated;
        shouldAttackTargetTimeStamp = AITimeStamp(kNeverTimeStamp);
    }

    std::uint32_t  owner;                        // 10
    std::uint32_t  target;                       // 14
    FIGHT_REACTION factionFightReaction;         // 18
    AITimeStamp    shouldAttackTargetTimeStamp;  // 1C
};
static_assert(offsetof(ActorKnowledge, factionFightReaction) == 0x18, "factionFightReaction offset");

template <class T1, class T2>
struct BSTTuple
{
    T1 first;
    T2 second;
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
    // The elements, and the ends of the array; both ends are null when it is empty.
    std::uint32_t size() const { return _size; }
    T* data() const { return static_cast<T*>(this->_data); }
    T* begin() const { return size() == 0 ? nullptr : data(); }
    T* end() const { return size() == 0 ? nullptr : data() + size(); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

using KnowledgeArray = BSTArray<BSTTuple<std::uint32_t, ActorKnowledge*>>;

enum class PROCESS_TYPE : std::int32_t
{
    kHigh = 0,
};

struct MiddleLowProcessData;
struct MiddleHighProcessData;
struct HighProcessData;

// Partial view: the members after the last one here are left out.
class AIProcess
{
public:
    BSReadWriteLock& Function704c30();                       // 0x704c30
    KnowledgeArray&  GetKnowledgeArray();                    // 0x704c50
    ActorKnowledge*  GetActorKnowledge(const Actor* a_other) const;  // 0x6ff530
    void             ForceDetectionUpdate();                 // 0x6f6f80
    // Whether the actor is handled in full detail.
    bool IsHigh() const { return processLevel == static_cast<std::uint8_t>(PROCESS_TYPE::kHigh); }

    MiddleLowProcessData*  middleLow;        // 000
    MiddleHighProcessData* middleHigh;       // 008
    HighProcessData*       high;             // 010
    std::uint64_t          unk018[35];       // 018
    std::uint32_t          unk130;           // 130
    std::uint16_t          unk134;           // 134
    std::uint8_t           lowProcessFlags;  // 136
    std::uint8_t           processLevel;     // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

struct NiPoint3
{
    float x;
    float y;
    float z;
};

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
    void ClearCachedFactionFightReaction(bool a_clearOtherActors);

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

// Partial view of the process lists.
class ProcessLists
{
public:
    std::uint64_t         unk000[6];         // 000
    BSTArray<ActorHandle> highActorHandles;  // 030
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "highActorHandles offset");
extern ProcessLists* g_processLists219e570;
