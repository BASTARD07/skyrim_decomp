// Source exposure: mixed (the pinned image listing; names of a sibling symbol map, through a merged unit; a public Fallout 4 sibling body and names; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the class shapes follow the merged skyrim/ai/Actor_681de0.h and skyrim/ai/Actor_683c70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::MurderAlarm, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_4_f4.cpp:582 (CC0-1.0); ResponderArray683550::~ResponderArray683550 and the constructor of the visitor, from the merged skyrim/ai/Actor_683c70.h; BGSStoryEventManager::AddEvent, from the merged skyrim/ai/Actor_6a9e50.h; the origin check reports BGSStoryEventManager::AddEvent (include/RE/B/BGSStoryEventManager.h:26) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), that file was not opened while drafting; Actor::GetAggression, Actor::GetShouldAttackActor, Actor::GetDetectionCalculatedValue and IsAliveOrNone6be290, from the merged units skyrim_shared/actors/Actor_69d160, Character_68c110, Actor_6a2520 and Actor_6be290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_4_f4.cpp:582
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7b020.cpp:972 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_2_f4.cpp:390 resembles MakeRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d828f0.cpp:316 resembles Crime::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:143 resembles Actor::GetActorBase (not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:630 resembles TESForm::AsActor (not opened; nothing was adapted from it; CC0-1.0)
// Actor::MurderAlarm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::GetShouldAttackActor, Actor::GetAggression, ActorProcess::SetEndAlarm, TESFaction::SetUpResistArrestTimeStamp: GUESS(low); as named in the merged units skyrim_shared/actors/Actor_68c9d0.h, skyrim_shared/actors/Actor_6c93b0.h and skyrim_shared/actors/PlayerCharacter_75a890.h
// killer, alarm, crime, chargedFaction, sharedFaction, guardAnswers: GUESS(low); they say what the matching variables of the sibling body hold
// CRIME_TYPE, CRIME_TYPE::kMurder, TESObject, TESBoundObject, boundData, TESBoundAnimObject, TESActorBase, TESActorBaseData, actorData, ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, LOADED_REF_DATA, TESObjectCELL, parentCell, loadedData, refScale, modelState, preDestroyed, Actor::GetActorBase, updateTargetTimer, criticalStage, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, IMovementInterface, IMovementState, ActorState, actorState1, actorState2, DETECTION_PRIORITY, DETECTION_PRIORITY::kNormal, TESObjectREFR, TESObjectREFR::extraList, TESObjectREFR::GetCurrentLocation, TESObjectREFR::IsDead, a_notEssential, Actor, Actor::boolBits, Actor::currentProcess, Actor::IsGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESNPC, Character, PlayerCharacter, PlayerCharacter::playerFlags, PlayerFlags, travelUseDoor, fastTraveling, attemptedYieldInCurrentCombat, isLoading, PlayerFlags::unk4_2, TESFaction, BGSLocation, BGSRelationship, BSTEventSource, BSTEventSource::SendEvent, a_event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PROCESS_TYPE, PROCESS_TYPE::kHigh, ActorKnowledge, DetectionState, DetectionState::level, ActorValue, kAggression, kSneak, ActorValueOwner, ActorValueOwner::GetActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSStoryEventManager, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent, BGSStoryEventManager::AddEvent_Impl, a_index: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_CRIME_DATA_VALUES, murderCrimeGold, Crime, Crime::crimeFaction, Crime::operator new, Crime::Crime, ExtraDataList, Actor::kGuardBit, Actor::GetCrimeFaction, Actor::IsInSharedCrimeFaction, Actor::GetDetectionCalculatedValue, Calendar, Calendar::GetHour: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit skyrim/ai/Actor_681de0.h
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, BSExtraData, _extraData, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// processLevel: GUESS(low); CommonLibSSE-NG has a member of this name at this place in AIProcess
// ActorProcess: EXE_RTTI STANDIN; partial view
// ExtraDataList::AddToPlayerCrimeList, ProcessLists::ForHighProcessArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged units skyrim_shared/extradata/ExtraDataList_161c50.h and skyrim/ai/ProcessLists_6b8570.h
// ActorProcess::CallforHelpQueued, ActorProcess::SetCrimeToReactTo, ProcessLists, FindActorsToRespondToCrimeinHighListVisitor, responders, criminal, victim: STANDIN GUESS(low); from the merged units skyrim/ai/ActorProcess_6f5820.h, skyrim/ai/ActorProcess_700020.h and skyrim/ai/ProcessLists_6b8570.h, labelled there
// ProcessLists::GetAlarmRunningOnPlayer: as in the merged unit skyrim/ai/ProcessLists_219e570.h, labelled there
// BGSKillActorEvent, uiIndex: SYMBOLS(tesv-2013-map) STANDIN; as in the merged unit skyrim/ai/Actor_6a9e50.h
// BGSKillActorEvent::BGSKillActorEvent, location, crimeStatus, relationshipRank, GetRelationshipRankIndex, g_rankMap209a548: GUESS(low); as in the merged unit skyrim/ai/Actor_6a9e50.h
// Actor::ReportCrime69d730, Actor::Function69c930, Actor::Function6c8d10, Actor::Function3ccaa0, TESFaction::SetPlayerEnemy, ProcessLists::AddCrime781c50, Crime::AddActorToKnowList, IsAliveOrNone6be290: GUESS(low); the names merged units use, a number is an address
// ActorProcess::Function6fdd60, ActorKnowledge::Function7c3eb0, GetEventSource6c1080: GUESS(low); the number is an address
// ActorProcess::CreateActorKnowledge: as in the merged unit skyrim/ai/ActorProcess_6ff550.h, labelled there
// Event_6bfb70: GUESS(low) STANDIN; as in the merged unit leaves/EventSourceSend_01.h, the sibling body sends a murder event here
// TESActorBaseData::kSimpleActorBit, TestBit, TESFaction::crimeValues, Actor::GetProcess, ActorProcess::IsHigh, PlayerCharacter::murderCount, PlayerCharacter::lastCrime, Crime::refCount, Crime::type, Crime::GetVictim, Crime::GetCriminal: GUESS(low); named after their use
// CreateRefHandle17e4b0, CreateRefHandle17e640, MakeActorHandle, MakeRefHandle, kNotDetected, kDeleted, kDisabled: GUESS(low); the bits are those of the merged body at 0x6be290; the merged unit of 0x17e640 is a template of its own, RefHandleCreator
// ScrapStorage683550, ScrapStorage683550::Deallocate, ScrapStorage683550::QBuffer, pHeap, pBuffer, iAllocSize, ResponderArray683550: STANDIN GUESS(low); the scrap heap array of BSTArray_ce0a20.h with its release visible
// g_player3230778, g_actor31df300, g_processLists219e570, g_calendar21a05d0: GUESS(low); the first is a counted pointer, as in the merged unit skyrim_shared/saveload/BGSSaveLoadManager_623310.h
// TESForm::AsActor: GUESS(low); body as in the merged skyrim_shared/actors/Actor_694720.h
// a_ref, a_crime, a_target, a_priority, a_akValue, TESActorBaseData::IsSimpleActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_flags, a_bit, a_enemy, a_time, a_actor, a_end, a_set, a_option, a_aggression, a_arg, a_crimeFaction, a_type, a_victim, a_criminal, a_object, a_count, a_ownership, a_size, a_responders, a_visitor, a_killer, a_location, a_crimeStatus, a_relationshipRank, a_npc, a_other, process, knowledge, detection, i, handle, responder, ownFaction, enemyFaction, event, Slot<index>, unk<offset>: GUESS(low)
// TESForm, FormType: from skyrim_shared/forms/TESForm.h; NiRefObject, NiPointer, BSHandleRefObject, ActorHandle, ObjectRefHandle, ActorRefPtr, ObjectRefPtr: from BSPointerHandleManagerInterface.h and its includes; MagicTarget, OBJ_REFR, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, BSTEventSink, BSReadWriteLock: from the other included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleManagerInterface.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "../../skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"

class BGSLocation;
class BSExtraData;
class BSTransformDeltaEvent;
class Crime;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;
struct PresenceBitfield;

// Tells whether bit a_bit of a_flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

enum class CRIME_TYPE : std::uint32_t
{
    kMurder = 4,
};

enum class DETECTION_PRIORITY : std::uint32_t
{
    kNormal = 3,
};

// What a crime of each kind costs with a faction.
struct FACTION_CRIME_DATA_VALUES
{
    std::uint8_t  unk00[2];         // 00
    std::uint16_t murderCrimeGold;  // 02
};
static_assert(offsetof(FACTION_CRIME_DATA_VALUES, murderCrimeGold) == 0x2, "FACTION_CRIME_DATA_VALUES::murderCrimeGold offset");

// Partial view: the bases after the form are counted in the gap.
class TESFaction : public TESForm
{
public:
    void SetPlayerEnemy(bool a_enemy);   // callee at 0x3b4b40
    void SetUpResistArrestTimeStamp();  // callee at 0x3b5520

    std::uint8_t              unk20[0x70];  // 20
    FACTION_CRIME_DATA_VALUES crimeValues;  // 90
};
static_assert(offsetof(TESFaction, crimeValues) == 0x90, "TESFaction::crimeValues offset");

class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    void AddToPlayerCrimeList(Crime* a_crime, float a_time);  // callee at 0x161c50

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObject : public TESForm
{
};

// An object with a size.
class TESBoundObject : public TESObject
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
};

// What the game data says about an actor.
struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

// Partial view: the members after the data are left out.
class TESActorBaseData : public BaseFormComponent
{
public:
    static constexpr std::uint32_t kSimpleActorBit = 20;

    bool IsSimpleActor() const { return TestBit(actorData.actorBaseFlags, kSimpleActorBit); }

    ACTOR_BASE_DATA actorData;  // 08
};

// Partial view: the bases after the data are left out.
class TESActorBase : public TESBoundAnimObject, public TESActorBaseData
{
};

// Partial view: the bases after the first one are left out.
class TESNPC : public TESActorBase
{
};

// A placed object. Partial view: the slots after the one used are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    BGSLocation* GetCurrentLocation() const;  // callee at 0x2f3b70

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
    virtual bool IsDead(bool a_notEssential) const;  // 99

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
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// How closely the game follows an actor.
enum class PROCESS_TYPE : std::uint8_t
{
    kHigh = 0,
};

// What an actor has found out about another one.
class DetectionState : public NiRefObject
{
public:
    std::int32_t level;  // 10
};
static_assert(offsetof(DetectionState, level) == 0x10, "DetectionState::level offset");

class ActorKnowledge : public NiRefObject
{
public:
    // Gives the state and has it worked out again when it is old.
    DetectionState* Function7c3eb0(DETECTION_PRIORITY a_priority);  // callee at 0x7c3eb0
};

class ActorProcess
{
public:
    bool IsHigh() const { return processLevel == PROCESS_TYPE::kHigh; }

    void CallforHelpQueued(Actor* a_actor, Crime* a_crime);  // callee at 0x6f5820
    void SetCrimeToReactTo(Crime* a_crime);                  // callee at 0x701320
    void SetEndAlarm(bool a_end);                            // callee at 0x6eb4f0
    void Function6fdd60(bool a_set);                         // callee at 0x6fdd60

    ActorKnowledge* CreateActorKnowledge(Actor* a_actor, Actor* a_target);  // callee at 0x6ff550

    std::uint8_t unk000[0x137];  // 000
    PROCESS_TYPE processLevel;   // 137
};
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

enum class ActorValue : std::uint32_t
{
    kAggression = 0,
    kSneak = 15,
};

// The values of an actor, such as its skills.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                       // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: its own virtual functions are left out.
struct IMovementState : public IMovementInterface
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

// The date and the hour of the game world.
class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0
};
extern Calendar* g_calendar21a05d0;  // data at 0x21a05d0

// Partial view: the slots are left out, and the members after the process are counted in the gap.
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
    // Bit of boolBits, by number.
    static constexpr std::uint32_t kGuardBit = 30;

    // Makes the murder of this actor known: to those near who saw it, and to the story manager.
    void MurderAlarm(TESObjectREFR* a_ref);  // compared: 0x683550

    bool        Function3ccaa0() const;                                                                     // callee at 0x3ccaa0
    TESFaction* GetCrimeFaction();                                                                          // callee at 0x67ea40
    bool        GetShouldAttackActor(Actor* a_target, std::int32_t a_aggression, std::int8_t a_option);  // callee at 0x68c170
    void        Function69c930(std::int32_t a_arg);                                                         // callee at 0x69c930
    void        ReportCrime69d730(Crime* a_crime);                                                          // callee at 0x69d730
    bool        IsInSharedCrimeFaction(TESFaction* a_crimeFaction);                                         // callee at 0x69dc40
    bool        Function6c8d10();                                                                           // callee at 0x6c8d10

    // How ready this actor is to attack. Own body at 0x69d160.
    std::int32_t GetAggression() { return static_cast<std::int32_t>(GetActorValue(ActorValue::kAggression)); }

    // Tells whether this actor would attack another one. Own body at 0x68c110.
    bool GetShouldAttackActor(Actor* a_target, std::int8_t a_option) { return GetShouldAttackActor(a_target, GetAggression(), a_option); }

    // How well this actor has detected another one; old knowledge is worked out again first. Own body at 0x6a2520.
    std::int32_t GetDetectionCalculatedValue(Actor* a_target, DETECTION_PRIORITY a_priority)
    {
        constexpr std::int32_t kNotDetected = -1000;
        ActorProcess* const    process = currentProcess;
        if (process && process->IsHigh()) {
            if (ActorKnowledge* const knowledge = process->CreateActorKnowledge(this, a_target)) {
                if (const DetectionState* const detection = knowledge->Function7c3eb0(a_priority)) {
                    return detection->level;
                }
            }
        }
        return kNotDetected;
    }

    ActorProcess* GetProcess() const { return currentProcess; }
    TESNPC*       GetActorBase() const { return static_cast<TESNPC*>(data.objectReference); }
    bool          IsGuard() const { return TestBit(boolBits, kGuardBit); }

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    ActorProcess* currentProcess;     // 0F8
    std::uint64_t unk100[0x36];       // 100
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

inline Actor* TESForm::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

ActorHandle     CreateRefHandle17e4b0(Actor* a_actor);        // callee at 0x17e4b0
ObjectRefHandle CreateRefHandle17e640(TESObjectREFR* a_ref);  // callee at 0x17e640

// Makes the handle of an actor: the null handle for an actor that nobody counts.
inline ActorHandle MakeActorHandle(Actor* a_actor)
{
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ActorHandle();
    }
    return CreateRefHandle17e4b0(a_actor);
}

// The same for any placed object.
inline ObjectRefHandle MakeRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ObjectRefHandle();
    }
    return CreateRefHandle17e640(a_ref);
}

// What the player's state flags say; the bits nothing here uses stay unnamed.
struct PlayerFlags
{
    bool          travelUseDoor                 : 1;  // 0:0
    bool          fastTraveling                 : 1;  // 0:1
    std::uint8_t                                : 6;  // 0:2
    std::uint8_t  unk1[2];                            // 1
    std::uint8_t                                : 6;  // 3:0
    bool          attemptedYieldInCurrentCombat : 1;  // 3:6
    std::uint8_t                                : 1;  // 3:7
    bool          isLoading                     : 1;  // 4:0
    std::uint8_t                                : 1;  // 4:1
    bool          unk4_2                        : 1;  // 4:2
};
static_assert(sizeof(PlayerFlags) == 0x5, "PlayerFlags size");

class Character : public Actor
{
};

// Partial view: the event bases after the character are counted in the gap.
class PlayerCharacter : public Character
{
public:
    std::uint8_t  unk2B0[0x6B8];  // 2B0
    std::uint32_t murderCount;    // 968
    std::uint8_t  unk96C[0x1AC];  // 96C
    Crime*        lastCrime;      // B18
    std::uint8_t  unkB20[0xC8];   // B20
    PlayerFlags   playerFlags;    // BE8
};
static_assert(offsetof(PlayerCharacter, murderCount) == 0x968, "PlayerCharacter::murderCount offset");
static_assert(offsetof(PlayerCharacter, lastCrime) == 0xB18, "PlayerCharacter::lastCrime offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

// Something an actor did that others may report.
class Crime
{
public:
    Crime(CRIME_TYPE a_type, const ObjectRefHandle& a_victim, const ActorHandle& a_criminal, TESForm* a_object, std::uint32_t a_count, TESForm* a_ownership);  // callee at 0x7b6d60

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void AddActorToKnowList(ActorHandle a_actor);  // callee at 0x7b7210

    ObjectRefHandle GetVictim() const { return victim; }
    ActorHandle     GetCriminal() const { return criminal; }

    std::uint32_t   refCount;      // 00
    CRIME_TYPE      type;          // 04
    ObjectRefHandle victim;        // 08
    ActorHandle     criminal;      // 0C
    std::uint8_t    unk10[0x50];   // 10
    TESFaction*     crimeFaction;  // 60
    std::uint8_t    unk68[0x10];   // 68
};
static_assert(offsetof(Crime, criminal) == 0xC, "Crime::criminal offset");
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");
static_assert(sizeof(Crime) == 0x78, "Crime size");

// A block of the thread's scrap heap that its array gives back itself.
class ScrapStorage683550
{
public:
    ScrapStorage683550() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    void Deallocate();  // callee at 0xce11f0

    void* QBuffer() const { return pBuffer; }

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// The actors that can answer a crime.
class ResponderArray683550 : public BSTArray<ActorHandle, ScrapStorage683550>
{
public:
    ~ResponderArray683550()
    {
        if (QItems()) {
            Deallocate();
            iSize = 0;
        }
    }
};
static_assert(sizeof(ResponderArray683550) == 0x20, "ResponderArray683550 size");

// Collects the nearby actors that are able to answer a crime.
struct FindActorsToRespondToCrimeinHighListVisitor
{
    FindActorsToRespondToCrimeinHighListVisitor(ResponderArray683550* a_responders, const Crime* a_crime) :
        responders(a_responders), criminal(a_crime->GetCriminal()), victim(a_crime->GetVictim())
    {
    }

    ResponderArray683550* responders;  // 00
    ActorRefPtr           criminal;    // 08
    ObjectRefPtr          victim;      // 10
};

class ProcessLists
{
public:
    void AddCrime781c50(Crime* a_crime);  // callee at 0x781c50
    bool GetAlarmRunningOnPlayer();       // callee at 0x7811d0

    // Shows every actor of the first list to a_visitor.
    void ForHighProcessArray(FindActorsToRespondToCrimeinHighListVisitor& a_visitor) const;  // callee at 0x6b8570
};

// False for an actor that is dead, deleted or disabled; true for none.
// Own body at 0x6be290.
inline bool IsAliveOrNone6be290(const ActorRefPtr& a_actor)
{
    constexpr std::uint32_t kDeleted = 1 << 5;
    constexpr std::uint32_t kDisabled = 1 << 11;
    if (a_actor && ((a_actor->formFlags & (kDisabled | kDeleted)) != 0 || a_actor->IsDead(true))) {
        return false;
    }
    return true;
}

extern NiPointer<PlayerCharacter> g_player3230778;        // data at 0x3230778
extern ProcessLists*              g_processLists219e570;  // data at 0x219e570

extern Actor*                     g_actor31df300;         // data at 0x31df300, the player's actor

// Tells that the player murdered somebody; it carries nothing.
struct Event_6bfb70
{
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6bfb70 for Event_6bfb70
};

BSTEventSource<Event_6bfb70>* GetEventSource6c1080();  // callee at 0x6c1080

// Tells the story manager who killed whom.
struct BGSKillActorEvent
{
    BGSKillActorEvent(TESObjectREFR* a_victim, TESObjectREFR* a_killer, BGSLocation* a_location, std::uint32_t a_crimeStatus, std::uint32_t a_relationshipRank);  // callee at 0x52fce0

    static std::uint32_t uiIndex;  // data at 0x20b3a60

    ObjectRefHandle victim;            // 00
    ObjectRefHandle killer;            // 04
    BGSLocation*    location;          // 08
    std::uint32_t   crimeStatus;       // 10
    std::uint32_t   relationshipRank;  // 14
};
static_assert(sizeof(BGSKillActorEvent) == 0x18, "BGSKillActorEvent size");

class BGSRelationship : public TESForm
{
public:
    static std::int32_t GetRelationshipRankIndex(TESNPC* a_npc, TESNPC* a_other);  // callee at 0x3a4e00
};
extern const std::int32_t g_rankMap209a548[];  // data at 0x209a548

// Starts quests when something happens.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    // Hands over an event under the number of its kind.
    template <class Event>
    std::uint32_t AddEvent(const Event& a_event)
    {
        return AddEvent_Impl(Event::uiIndex, &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0
};
