// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:299
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469, include/RE/B/BSTArray.h:486, include/RE/B/BSTArray.h:489 and include/RE/B/BSTArray.h:493 resemble BSTArray::operator[], data, begin and end (not opened while drafting; the shape follows the merged skyrim/ai/ProcessLists_786610.h; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: class table slots after the last one declared are left out.
// Actor, boolBits, updateTargetTimer, criticalStage, currentProcess, ActorHandle, PlayerCharacter, TESObjectREFR, data, parentCell, loadedData, extraList, LOADED_REF_DATA, OBJ_REFR, objectReference, angle, location, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::~TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESBoundObject, TESObjectCELL, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, middleLow, middleHigh, high, lowProcessFlags, processLevel, unk130, unk134, PROCESS_TYPE, kHigh, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, ProcessLists, highActorHandles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorKnowledge, owner, target, factionFightReaction, shouldAttackTargetTimeStamp, AITimeStamp, timeStamp, FIGHT_REACTION, kNeutral, kEnemy, kAlly, kFriend, BSTTuple, first, second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::data, BSTArray::begin, BSTArray::end, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, _data, _capacity, BSTArrayBase, BSTArrayBase::size, _size, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shape of the merged skyrim/ai/ProcessLists_786610.h
// ClearCachedFactionFightReaction, ClearCachedFightReaction, GetActorKnowledge, ForceDetectionUpdate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetKnowledgeArray: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim/ai/ActorProcess_700020.h
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_handle, a_out, value_type: STANDIN GUESS(low); as in the merged saveload/HandleManager18ff80_442be0.h
// g_player3230778, g_processLists219e570, Function704c30: GUESS(low); the names merged units give them
// AITimeStamp::AITimeStamp, IsHigh, KnowledgeArray, kUncalculated, kNeverTimeStamp, a_timeStamp, a_other, a_clearOtherActors, process, lock, entry, lists, handle, actor, knowledge, player, NiRefObject::refCount, unk0C, unk30, unk0A0, unk000, unk018: GUESS(low)
// BSReadLockGuard, BSReadWriteLock, BSHandleRefObject, BSPointerHandle, NiPointer, BSPointerHandleSmartPointer, BSPointerHandleLookup: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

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

    std::uint32_t refCount;  // 08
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
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The elements, and the ends of the array; both ends are null when it is empty.
    T* data() const { return static_cast<T*>(BSTArrayHeapAllocator::data()); }
    T* begin() const { return size() == 0 ? nullptr : data(); }
    T* end() const { return size() == 0 ? nullptr : data() + size(); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

using KnowledgeArray = BSTArray<BSTTuple<std::uint32_t, ActorKnowledge*>>;

enum class PROCESS_TYPE : std::int32_t
{
    kHigh = 0,
};
struct MiddleLowProcessData;
struct MiddleHighProcessData;
struct HighProcessData;

// Partial view of an actor's process.
class AIProcess
{
public:
    BSReadWriteLock& Function704c30();                       // 0x704c30
    KnowledgeArray&  GetKnowledgeArray();                    // 0x704c50
    ActorKnowledge*  GetActorKnowledge(const Actor* a_other) const;  // 0x6ff530
    void             ForceDetectionUpdate();                 // 0x6f6f80

    // Whether the actor is handled in full detail.
    bool IsHigh() const { return processLevel == static_cast<std::uint8_t>(PROCESS_TYPE::kHigh); }

    MiddleLowProcessData*  middleLow;     // 000
    MiddleHighProcessData* middleHigh;    // 008
    HighProcessData*       high;          // 010
    std::uint64_t          unk018[35];    // 018
    std::uint32_t          unk130;        // 130
    std::uint16_t          unk134;        // 134
    std::uint8_t           lowProcessFlags;  // 136
    std::uint8_t           processLevel;     // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "processLevel offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    float x;
    float y;
    float z;
};
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

// Partial view. The words at 30 and 38 are the tables of two bases that are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t    unk30[2];      // 30
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    extraList[6];  // 70
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view. The words from A0 on are the bases that are left out.
class Actor : public TESObjectREFR
{
public:
    void ClearCachedFactionFightReaction(bool a_clearOtherActors);

    std::uint64_t unk0A0[9];        // 0A0
    std::uint32_t boolBits;         // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;    // 0F0
    AIProcess*    currentProcess;   // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

class PlayerCharacter : public Actor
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
