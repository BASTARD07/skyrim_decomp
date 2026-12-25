// Source exposure: mixed (pinned-image listing, community headers, sibling sources, the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_f_f4.cpp:227
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158
// BGSProcedureSit, IProcedureTreeExecState, IPackageData, IAITarget, IAIWorldLocationHandle, IPackageDataAIWorldLocationHandle, BGSVisitProceduresInitActorLocation, IVisitProcedures: EXE_RTTI; the bases as in the run-time type information of the image
// InitActorLocation, arContext, arVisitor, BGSProcessContext, pActor, AITargetContext, GetTargetHandle, IsAtTarget, apRef, BGSProcedureBase::Parameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcessParams, GetDataList, rParams, rExecState, pQuest, pDataList, ParameterArray, GetParam: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit BGSProcedureFollow_46ee20 has them
// Actor::SetFlyState, newState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the unit skyrim_shared/actors/Actor_6a4530 has them
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of a reference as the run-time type information of the image has them
// MagicTarget, postUpdateDispelList, MagicTarget::flags, SpellDispelData, ActorValueOwner, ActorState, actorState1, actorState2, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an actor as the run-time type information of the image has them
// IAIWorldLocation, AIWorldLocationContext, AllocateLocation, GetAsPackageLocation, IsRefAtLocation, PackageLocation, a_context, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the location context is taken by reference, as in the merged ObjectListItem_450e00.h
// TESObjectREFR, Actor, boolBits, updateTargetTimer, criticalStage, AIProcess, GetCurrent3D, currentProcess, FLY_STATE, kPerching: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function4964f0, Function673b40, Function2ffa60, Function725300, a_target, a_handle: GUESS(low); named after their addresses, as the merged units of these addresses do
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OccupiedFurniturePtr, TargetFurniturePtr: STANDIN GUESS(low); local names for the shared smart pointer over the two lookups
// TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: declared in the included headers
// rUser, bStop, bResult: GUESS(low); as the units BGSPackageDataRef_4539e0 and BGSProcedureFlightGrab_46d520 name them
// a_index, a_list, a_user, a_quest, unk08, unk18, unk070, unk090, unk09C, unk0F4, Unk01 to Unk09, Slot3B to Slot8C: GUESS(low)
// ParameterArray::parameters, ParameterArray::unk08, ParameterArray::resolved: GUESS(low); the layout of the same array in the merged unit unmapped/support/FreeFunction_45c350.h
// IMovementState, IMovementInterface: EXE_RTTI; partial views, the bases of ActorState
// IProcedure, BGSProcedureBase: EXE_RTTI STANDIN; as in the merged skyrim/ai/BGSProcedureBase.h, which has other names for the slots
// unk28, unk30: GUESS(low); the names of that header
// AIProcess is the class merged units and CrashLogger also call ActorProcess; Function673b40 is a member of Character in its merged unit
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class NiAVObject;
class AIWorldLocationContext;
class BGSPackageDataList;
class IAIWorldLocation;
class PackageLocation;
class TESBoundObject;
class TESObjectCELL;
class TESQuest;
class BSTransformDeltaEvent;
class SpellDispelData;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
template <class Event>
class BSTEventSource;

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

// A placed reference. Partial view: only the slots up to the one called here are declared.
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
    virtual NiAVObject* GetCurrent3D() const;  // 8D

    bool Function2ffa60() const;  // 0x2ffa60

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

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using OccupiedFurniturePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using TargetFurniturePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class AIProcess
{
public:
    ObjectRefHandle& Function725300(ObjectRefHandle& a_handle) const;  // 0x725300
};

enum class FLY_STATE : std::uint32_t
{
    kPerching = 5
};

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

// Partial view up to the process.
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
    bool Function673b40() const;                  // 0x673b40
    bool SetFlyState(FLY_STATE newState);         // 0x6ae9c0

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Who runs a procedure, and with what data.
class BGSProcessParams
{
public:
    // The data of the running package.
    BGSPackageDataList* GetDataList() const { return pDataList; }

    Actor*              pActor;     // 00
    TESQuest*           pQuest;     // 08
    BGSPackageDataList* pDataList;  // 10
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// One step of a running procedure.
class BGSProcessContext
{
public:
    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// Whom a target is looked up for, and the quest it belongs to.
struct AITargetContext
{
    // Remembers the user and the quest.
    AITargetContext(TESObjectREFR& a_user, const TESQuest* a_quest) :
        rUser(a_user), pQuest(a_quest)
    {
    }

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                                 // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const = 0;     // 01
    virtual PackageLocation* GetAsPackageLocation();                                                   // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext& a_context, TESObjectREFR* a_ref) const = 0;  // 03
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// What a procedure is aimed at, as an entry of a package's data. Later slots are not declared.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetTargetHandle(const AITargetContext& arContext) const = 0;        // 04
    virtual void Unk05() = 0;                                                                   // 05
    virtual void Unk06() = 0;                                                                   // 06
    virtual bool IsAtTarget(const AITargetContext& arContext, TESObjectREFR* apRef) const = 0;  // 07
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // 0x45c380

    void*         parameters;  // 00
    std::uint64_t unk08[2];    // 08
    bool          resolved;    // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

// Goes through the procedures of a package.
class IVisitProcedures
{
public:
    virtual ~IVisitProcedures();  // 00
    virtual void Unk01() = 0;     // 01
};

// Collects where an actor starts out.
class BGSVisitProceduresInitActorLocation : public IVisitProcedures
{
public:
    ~BGSVisitProceduresInitActorLocation() override;  // 00
    void Unk01() override;                            // 01

    void Function4964f0(const IAITarget* a_target);  // 0x4964f0

    std::uint64_t unk08[2];  // 08
    std::uint16_t unk18[3];  // 18
    bool          bStop;     // 1E
    bool          bResult;   // 1F
};
static_assert(offsetof(BGSVisitProceduresInitActorLocation, bStop) == 0x1E, "BGSVisitProceduresInitActorLocation::bStop offset");

// Partial view: the slots after the last one named here are left out.
class IProcedure
{
public:
    virtual ~IProcedure();   // 00
    virtual void Unk01();    // 01
    virtual void Unk02();    // 02
    virtual void Unk03();    // 03
    virtual void Unk04();    // 04
    virtual void Unk05();    // 05
    virtual void Unk06();    // 06
    virtual void Unk07();    // 07
    virtual void Unk08();    // 08
    virtual void Unk09();    // 09
    virtual void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const = 0;  // 0A
};

// The base of the package procedures.
class BGSProcedureBase : public IProcedure
{
public:
    ParameterArray Parameters;  // 08
    std::uint32_t  unk28;       // 28
    void*          unk30;       // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");

// The package procedure that seats an actor. The template between these two classes is left out.
class BGSProcedureSit : public BGSProcedureBase
{
public:
    ~BGSProcedureSit() override;  // 00
    void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const override;  // 0A, compared: 0x485e60
};
