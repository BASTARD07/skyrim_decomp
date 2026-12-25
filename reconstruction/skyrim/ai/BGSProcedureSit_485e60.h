// Source exposure: mixed (pinned-image listing, community headers, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_f_f4.cpp:227
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158
// BGSProcedureSit, IProcedureTreeExecState, IPackageData, BGSVisitProceduresInitActorLocation: EXE_RTTI
// InitActorLocation, arContext, arVisitor, BGSProcessContext, pActor, IAITarget, AITargetContext, GetTargetHandle, IsAtTarget, apRef, BGSPackageDataTarget, BGSProcedureSit::Parameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcessParams, GetDataList, rParams, rExecState, pQuest, pDataList, ParameterArray, GetParam: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit BGSProcedureFollow_46ee20 has them
// Actor::SetFlyState, newState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the unit skyrim_shared/actors/Actor_6a4530 has them
// TESObjectREFR, Actor, AIProcess, GetCurrent3D, currentProcess, FLY_STATE, kPerching: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function4964f0, Function673b40, Function2ffa60, Function725300, a_target, a_handle: GUESS(low); named after their addresses, as the merged units of these addresses do
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OccupiedFurniturePtr, TargetFurniturePtr: STANDIN GUESS(low); local names for the shared smart pointer over the two lookups
// TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: declared in the included headers
// a_index, a_list, user, quest, a_user, a_quest, unk030, unk038, unk070, unk090, unk09C, unk0A0, Unk01 to Unk09, Slot3B to Slot8C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class NiAVObject;
class BGSPackageDataList;
class TESBoundObject;
class TESObjectCELL;
class TESQuest;
struct LOADED_REF_DATA;

// A placed reference. Partial view: only the slots up to the one called here are declared.
class TESObjectREFR : public TESForm, public BSHandleRefObject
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

    std::uint64_t    unk030;           // 030
    std::uint64_t    unk038;           // 038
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

class Actor : public TESObjectREFR
{
public:
    bool Function673b40() const;                  // 0x673b40
    bool SetFlyState(FLY_STATE newState);         // 0x6ae9c0

    std::uint64_t unk0A0[11];      // 0A0
    AIProcess*    currentProcess;  // 0F8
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
class AITargetContext
{
public:
    // Remembers the user and the quest.
    AITargetContext(Actor* a_user, TESQuest* a_quest) :
        user(a_user), quest(a_quest)
    {
    }

    Actor*    user;   // 00
    TESQuest* quest;  // 08
};

// What a procedure is aimed at.
class IAITarget
{
public:
    virtual ~IAITarget();                                                                      // 00
    virtual void Unk01();                                                                      // 01
    virtual void Unk02();                                                                      // 02
    virtual void Unk03();                                                                      // 03
    virtual ObjectRefHandle GetTargetHandle(const AITargetContext& arContext) const;           // 04
    virtual void Unk05();                                                                      // 05
    virtual void Unk06();                                                                      // 06
    virtual bool IsAtTarget(const AITargetContext& arContext, TESObjectREFR* apRef) const;     // 07
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

// A target among the data of a package.
class BGSPackageDataTarget : public IAITarget, public IPackageData
{
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // 0x45c380
};

// Collects where an actor starts out.
class BGSVisitProceduresInitActorLocation
{
public:
    void Function4964f0(const IAITarget* a_target);  // 0x4964f0
};

// The package procedure that seats an actor.
class BGSProcedureSit
{
public:
    virtual ~BGSProcedureSit();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const;  // 0A, compared: 0x485e60

    ParameterArray Parameters;  // 08
};
