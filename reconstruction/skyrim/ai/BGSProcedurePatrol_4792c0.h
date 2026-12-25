// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_1406e0000_c_f5.cpp:485; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:485
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_2_o2.cpp:291 resembles BGSProcedureBase::GetParam (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSProcedurePatrol, BGSProcedureTyped, BGSProcedureBase, IProcedure, IPackageData, BGSNamedPackageData, BGSPackageDataBool, BGSPackageDataFloat, BGSPackageDataSaveableTemplate, BGSPackageDataBasicTemplate, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle: EXE_RTTI; bases, offsets and slot numbers from the classes' tables, some template arguments left out
// BGSProcedurePatrol::InitExecState, arContext, BGSProcedureBase::GetParam, ParameterArray, BGSProcedureBase::Parameters, auiIndex, aDefault, BGSProcessContext, BGSProcessContext::rParams, BGSProcessContext::rExecState, BGSProcessContext::SetNodeFailed, BGSProcessParams, BGSProcessParams::rProcessingActor, BGSProcessParams::pQuest, BGSProcessParams::PackageData, BGSPackageDataList, IProcedureTreeExecState, BGSProcedurePatrolExecState, fStandardPatrolPointRadius, pPatrolData, AITargetContext, AITargetContext::rUser, AITargetContext::pQuest, arUser, apQuest, IAITarget::GetRefOrContainer, NameAndFlags, Data, BGSPackageDataBool::QData, BGSPackageDataFloat::QData, PatrolActorPackageData::QHasPatrolPoints, PatrolActorPackageData::Init, apActor, ahInitialRef, abRepeatable, abStartAtNearestPoint, abWaitForOccupiedPoints: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PatrolActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// TESObjectREFR::Slot*: GUESS(low); placeholders
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// TESObjectREFR, Actor, ObjectRefHandle, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ParameterArray::GetParam: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged unit skyrim/ai/BGSProcedureFollow_46ee20.h gives the callee
// a_index, a_list, parameters, resolved: GUESS(low); the members as in the merged unmapped/support/FreeFunction_45c350.h
// data, list, actor, execState, target, targetContext, firstPointHandle, firstPoint, repeatable, startAtNearestPoint, RefrPointer, T, R, V, Base, a_other, unk*, *::Slot*: GUESS(low)
// TESForm, BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESQuest;
class BGSPackageDataList;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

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

// Partial view: what an actor adds to a reference is not used here.
class Actor : public TESObjectREFR
{
};

// The handle of a placed reference. As in the handles of the sibling it copies the number itself.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    ObjectRefHandle(const ObjectRefHandle& a_other) { handle = a_other.handle; }
};

typedef BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> RefrPointer;

// For whom a target is looked for.
class AITargetContext
{
public:
    AITargetContext(TESObjectREFR& arUser, const TESQuest* apQuest) : rUser(arUser), pQuest(apQuest) {}

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

// One piece of a package's data. Partial view: the slots after the destructor are left out.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// A piece of package data that names a target. Partial view.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetRefOrContainer(AITargetContext& arContext) const;  // 04
};

template <class Base>
class BGSNamedPackageData : public Base
{
public:
    std::uint64_t NameAndFlags;  // 08
};

// A yes or no in a package's data; its value is the second bit of the flags.
class BGSPackageDataBool : public BGSNamedPackageData<IPackageData>
{
public:
    bool QData() const { return ((NameAndFlags >> 1) & 1) != 0; }
};

template <class Base, class V>
class BGSPackageDataBasicTemplate : public BGSNamedPackageData<Base>
{
public:
    V Data;  // 10
};

template <class Base, class V>
class BGSPackageDataSaveableTemplate : public BGSPackageDataBasicTemplate<Base, V>
{
};

class BGSPackageDataFloat : public BGSPackageDataSaveableTemplate<IPackageData, float>
{
public:
    float QData() const { return Data; }
};

// The patrol points an actor walks.
class PatrolActorPackageData
{
public:
    bool QHasPatrolPoints();                                                                                                                         // callee at 0x7bc510
    bool Init(Actor* apActor, ObjectRefHandle ahInitialRef, bool abRepeatable, bool abStartAtNearestPoint, bool abWaitForOccupiedPoints);  // callee at 0x7bc200
};

// What a procedure works on. Partial view.
class BGSProcessParams
{
public:
    Actor&              rProcessingActor;  // 00
    TESQuest*           pQuest;            // 08
    BGSPackageDataList& PackageData;       // 10
};

// What one step of a procedure tree remembers. Partial view: the slots after the destructor are left out.
class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

class BGSProcedurePatrolExecState : public IProcedureTreeExecState
{
public:
    float                   fStandardPatrolPointRadius;  // 08
    std::uint32_t           unk0C;                       // 0C
    PatrolActorPackageData* pPatrolData;                 // 10
};
static_assert(offsetof(BGSProcedurePatrolExecState, pPatrolData) == 0x10, "pPatrolData offset");

class BGSProcessContext
{
public:
    void SetNodeFailed();  // callee at 0x496600

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    const IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // callee at 0x45c380

    void*         parameters;  // 00
    std::uint64_t unk08[2];    // 08
    bool          resolved;    // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

// Partial view: the slots after 09 are left out.
class IProcedure
{
public:
    virtual ~IProcedure();                                         // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void InitExecState(BGSProcessContext& arContext) const;  // 09
};

class BGSProcedureBase : public IProcedure
{
public:
    // One of the procedure's parameters, or null.
    template <class T>
    const T* GetParam(BGSProcessContext& arContext, std::uint32_t auiIndex) const
    {
        return static_cast<const T*>(Parameters.GetParam(auiIndex, &arContext.rParams.PackageData));
    }

    // The value of one of the procedure's parameters, or a default when it is missing.
    template <class T, class R>
    R GetParam(BGSProcessContext& arContext, std::uint32_t auiIndex, R aDefault) const
    {
        BGSPackageDataList& list = arContext.rParams.PackageData;
        const IPackageData* data = Parameters.GetParam(auiIndex, &list);
        return data ? static_cast<const T*>(data)->QData() : aDefault;
    }

    ParameterArray Parameters;  // 08
    std::uint32_t  unk28;       // 28
    void*          unk30;       // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");

// A procedure with its own list of parameter types; the argument that names that list is left out.
template <class Base>
class BGSProcedureTyped : public Base
{
};

// Walks an actor between patrol points.
class BGSProcedurePatrol : public BGSProcedureTyped<BGSProcedureBase>
{
public:
    void InitExecState(BGSProcessContext& arContext) const override;  // 09, compared: 0x4792c0
};
