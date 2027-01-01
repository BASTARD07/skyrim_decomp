// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; run-time type names; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSProcedurePatrol::AtRefLow from the sibling; GetBoolParam, QData from the merged skyrim/ai/BGSProcedurePatrol_47a550.h; AtReference from the merged skyrim/ai/BGSProcedurePatrol_47b250.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_f2.cpp:593
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:323 (BGSPackageDataBool::QData, BGSNamedPackageData, NameAndFlags)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_o2.cpp:111 (PatrolStage and its values)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_d_f4.cpp:1217 resembles GetBoolParam (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f4.cpp:344 resembles BGSProcedurePatrol::GetBoolParam (found by the similarity check after the draft; the body follows the merged BGSProcedurePatrol_47a550.h; CC0-1.0)
// BGSProcedurePatrol, BGSProcedurePatrol::AtRefLow, StartTravelToRefLow, SetNextReferenceForPatrol, fCurrentTimeAtReference, pPatrolData, eState, BGSNamedPackageData, NameAndFlags, QData, PatrolStage, kInit, kStartTravel, kTraveling, kAtReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); most as in the merged patrol units
// BGSProcedurePatrolExecState, PatrolActorPackageData, ActorPackageData, BGSTypedItem: STANDIN EXE_RTTI; partial views
// TESObjectREFR, OBJ_REFR, Actor, IPackageData, BGSPackageDataBool, data, objectReference, angle, location, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// AtReference: GUESS(low); after BGSProcessContext::AtReference of the Fallout 4 sibling and of the merged BGSProcedurePatrol_47b250.h, here a function of the procedure because the included context does not declare it
// Function47c560, Function7bc520, bAtRef, GetBoolParam, kRepeatParam, Base, unk<offset>, T, a_context, a_rideHorse, a_elapsed, a_repeat, a_wrap, a_index: GUESS(low); the functions as in the merged units for these addresses
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim/ai/BGSProcedureBase_485e60.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

// A placed object. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    float Function47c560();  // callee at 0x47c560; how long a patrol waits at this point

    OBJ_REFR data;  // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class ActorProcess;

// Partial view of an actor: the bases after the reference are part of unk60.
class Actor : public TESObjectREFR
{
public:
    std::uint64_t unk60[19];       // 60
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// One piece of a package's data. Partial view: the slots after the destructor are left out.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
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

// The steps of a patrol without a visible actor.
enum PatrolStage : std::int32_t
{
    kInit = 0,
    kStartTravel = 1,
    kTraveling = 2,
    kAtReference = 3
};

// What an actor keeps about the package it runs. Partial view: the slots after the destructor are left out.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // 00
};

// The points a patrolling actor walks and where it is among them. Partial view.
class PatrolActorPackageData : public ActorPackageData
{
public:
    ObjectRefHandle Function7bc520() const;                                  // callee at 0x7bc520; the point the actor is bound for
    bool            SetNextReferenceForPatrol(bool a_repeat, bool a_wrap);  // callee at 0x7bc2c0

    PatrolStage   eState;                   // 08
    float         fCurrentTimeAtReference;  // 0C
    std::uint64_t unk10;                    // 10
};

// An item that knows its type.
template <class T, class Base>
class BGSTypedItem : public Base
{
};

// What a running patrol remembers between steps.
class BGSProcedurePatrolExecState : public BGSTypedItem<BGSProcedurePatrolExecState, IProcedureTreeExecState>
{
public:
    float                   unk08;        // 08
    PatrolActorPackageData* pPatrolData;  // 10
    std::uint64_t           unk18[7];     // 18
    bool                    unk50;        // 50
    bool                    bAtRef;       // 51
};
static_assert(offsetof(BGSProcedurePatrolExecState, bAtRef) == 0x51, "BGSProcedurePatrolExecState::bAtRef offset");

// The package procedure that walks an actor between patrol points. Partial view: the functions it overrides are not declared.
class BGSProcedurePatrol : public BGSProcedureBase
{
public:
    void  StartTravelToRefLow(BGSProcessContext& a_context, bool a_rideHorse) const;         // callee at 0x47ae70
    float AtRefLow(BGSProcessContext& a_context, bool a_rideHorse, float a_elapsed) const;  // compared: 0x47b5c0

private:
    // The place of the yes or no that says whether the patrol starts again at its end.
    static constexpr std::uint32_t kRepeatParam = 2;

    // Reads a yes/no parameter; a missing one counts as no.
    bool GetBoolParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataBool* const data = static_cast<const BGSPackageDataBool*>(Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
        if (data) {
            return data->QData();
        }
        return false;
    }

    // Starts the wait at the patrol point from zero.
    static void AtReference(BGSProcessContext& a_context)
    {
        BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(a_context.rExecState);
        state.pPatrolData->fCurrentTimeAtReference = 0.0f;
        state.pPatrolData->eState = kAtReference;
    }
};
