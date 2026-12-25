// Source exposure: mixed (sibling sources; sibling symbol map; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing before the cited counterpart was read; Actor::GetCurrentTarget and TESPackage::SetPackFlag are adapted from the cited sibling bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_f_o2.cpp:588
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:806 (Actor::InitiateLandingPackage, a related function with similar steps, read before this one was drafted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:474 (TESPackage::SetPackFlag)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_o2.cpp:190 (the counterpart of the whole function, unnamed there; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406ca460.cpp:306 (a caller of that counterpart, with the same process level test)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028
// Adapted bodies: Actor::GetCurrentTarget and TESPackage::SetPackFlag (the cited CC0 siblings); BGSDefaultObjectManager::GetObject and BGSDefaultObjectManager::IsObjectInitialized (CommonLibSSE-NG, MIT)
// TESForm: from skyrim_shared/forms/TESForm.h; AutoMemContext: from bscore/AutoMemContext.h; BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
// Actor::InitiateWaitForDialoguePackage: SYMBOLS(tesv-2013-map)
// Actor::GetCurrentTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, Actor::PutCreatedPackage, a_package, a_tempPackage, a_createdPackage, Actor::IsInCombat, Actor::currentProcess, Actor::currentCombatTarget, TESObjectREFR, AIProcess, AIProcess::processLevel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the actor's members lie 8 bytes further than there
// PROCESS_TYPE, PROCESS_TYPE::kMiddleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage, PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::GeneralFlag, PACKAGE_DATA::GeneralFlag::kMustComplete, TESPackage::packData, TESPackage::procedureType, PACKAGE_PROCEDURE_TYPE, PACKAGE_PROCEDURE_TYPE::kPackage, TESCustomPackageData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::GetObject, BGSDefaultObjectManager::IsObjectInitialized, a_idx, objects, objectInit, DEFAULT_OBJECTS, DEFAULT_OBJECTS::kWaitForDialoguePackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::a_type, TESPackage::a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::SetPackFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage::CreatePackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit skyrim/ai/ActorProcess_6f3370.h names it
// TESPackage::GetCustomPackageData, AIProcess::HasRunOncePackage, AIProcess::SetTarget, AIProcess::ComputeLastTimeProcessed: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::GetTarget: GUESS(low); as in the merged unit skyrim/ai/ActorProcess_6e9330.h
// AIProcess::a_actor, AIProcess::a_target, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the target handle is taken by value, as in the cited counterpart
// g_invalidHandle219e55c, a_flag: GUESS(low); the value of an empty handle, named as in most merged units
// Actor::Function691aa0, TESCustomPackageData::Function49f730, TESCustomPackageData::Function49f880, kWaitForDialogueProcedure, kPackFlag1, kPackFlag5, kInitiatePackageContext, kDefaultObjectCount: GUESS(low)
// SlotXX: GUESS(low); placeholders that keep the named virtual functions at their recorded slots
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of a reference as the run-time type information of the image has them
// MagicTarget, postUpdateDispelList, MagicTarget::flags, SpellDispelData, ActorValueOwner, ActorState, actorState1, actorState2, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an actor as the run-time type information of the image has them
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members
// boolBits, updateTargetTimer, criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000, unk024, unk070, unk090, unk09C, unk0F4, unk100, unkD34: GUESS(low)
// IMovementState, IMovementInterface: EXE_RTTI; partial views, the bases of ActorState
// AIProcess is the class merged units and CrashLogger also call ActorProcess
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleSmartPointer.h"

class BSTransformDeltaEvent;
class SpellDispelData;
class bhkCharacterMoveFinishEvent;
class TESObjectCELL;
struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
template <class Event>
class BSTEventSource;
class Actor;
using ActorHandle = BSPointerHandle<Actor>;

extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c

struct DEFAULT_OBJECTS
{
    enum DEFAULT_OBJECT
    {
        kWaitForDialoguePackage = 33
    };
};

// The empty singleton base is left out.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kDefaultObjectCount = 0x174;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }
    // The default object at an index, or nothing when it is not set.
    TESForm* GetObject(std::size_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    TESForm* objects[kDefaultObjectCount];  // 020
    bool objectInit[kDefaultObjectCount];   // BC0
    std::uint32_t unkD34;                   // D34
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

struct PACKAGE_PROCEDURE_TYPE
{
    enum Type : std::uint32_t
    {
        kPackage = 18
    };
};

struct PACKAGE_DATA
{
    enum GeneralFlag : std::uint32_t
    {
        kPackFlag1 = 1 << 1,
        kMustComplete = 1 << 2,
        kPackFlag5 = 1 << 5
    };

    std::uint32_t packFlags;  // 0
};

// Partial view: only the two callees; its base and its members are left out.
class TESCustomPackageData
{
public:
    void Function49f730();  // callee at 0x49f730; guess: one of the two builds the wait-for-dialogue procedure tree,
    void Function49f880();  // callee at 0x49f880; the other fills in its package data
};

class TESPackage : public TESForm
{
public:
    static TESPackage* CreatePackage(std::uint32_t a_type);  // callee at 0x496a80
    TESCustomPackageData* GetCustomPackageData() const;      // callee at 0x499c10

    // Sets or clears flags of the package.
    void SetPackFlag(std::uint32_t a_flag, bool a_set)
    {
        if (a_set) {
            packData.packFlags |= a_flag;
        } else {
            packData.packFlags &= ~a_flag;
        }
    }

    PACKAGE_DATA packData;        // 20
    std::uint8_t unk024[0xB4];    // 24
    std::uint32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

enum class PROCESS_TYPE : std::uint8_t
{
    kHigh = 0,
    kMiddleHigh = 1
};

class AIProcess
{
public:
    bool HasRunOncePackage() const;                      // callee at 0x7231e0
    ActorHandle GetTarget() const;                         // callee at 0x6e9700
    void SetTarget(Actor* a_actor, ActorHandle a_target);  // callee at 0x6e9750
    void ComputeLastTimeProcessed();                     // callee at 0x6e8370

    std::uint8_t unk000[0x137];  // 000
    PROCESS_TYPE processLevel;   // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0
};

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// The base that keeps the animation graphs of an object; only its destructor is declared.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: only the slots are declared here, and the members before those of the actor.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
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

    TESBoundObject*  objectReference;  // 040
    float            angle[3];         // 048
    float            location[3];      // 054
    TESObjectCELL*   parentCell;       // 060
    LOADED_REF_DATA* loadedData;       // 068
    std::uint64_t    unk070[4];        // 070
    std::uint64_t    unk090;           // 090
    std::uint16_t    refScale;         // 098
    std::int8_t      modelState;       // 09A
    bool             preDestroyed;     // 09B
    std::uint32_t    unk09C;           // 09C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The base that magic effects work on; only its destructor is declared.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// The base that keeps the actor values; only its destructor is declared.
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

// The base that keeps what an actor is doing. Partial view: the slots after the destructor are left out.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view up to the combat target.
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
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual bool IsInCombat() const;  // E3

    void InitiateWaitForDialoguePackage();  // compared: 0x6812a0
    bool Function691aa0();                  // callee at 0x691aa0

    // The handle of the current target: the combat target while fighting without a run-once package, else the process's own.
    ActorHandle GetCurrentTarget()
    {
        if (currentProcess) {
            if (IsInCombat() && (!currentProcess->HasRunOncePackage() || Function691aa0())) {
                return currentCombatTarget;
            }
            return currentProcess->GetTarget();
        }
        return ActorHandle(g_invalidHandle219e55c);
    }

    std::uint32_t boolBits;           // 0E8
    float updateTargetTimer;          // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess* currentProcess;        // 0F8
    std::uint32_t unk100;             // 100
    ActorHandle currentCombatTarget;  // 104
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");
