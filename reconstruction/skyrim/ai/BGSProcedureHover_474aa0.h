// Source exposure: mixed (community declarations through the included headers; sibling symbol-file and sibling source names through them; the pinned image listing; run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureHover: EXE_RTTI STANDIN; declared again because the merged headers of the class do not have the slot the image holds here
// BGSProcedureHoverExecState: EXE_RTTI STANDIN
// pTargetLocation, spPathRequest, bHasPathingRequest: from skyrim/ai/BGSProcedureHoverExecState_475600.h, labelled there
// BSPathingRequest: EXE_RTTI STANDIN; only the destructor is declared
// Slot0B, a_context: GUESS(low)
// BGSProcessContext, BGSProcessParams, BGSProcedureBase, IProcedureTreeExecState: from skyrim/ai/BGSProcedureBase_477d50.h, labelled there
// Actor, FLY_STATE, GetFlyState, kHovering, kCruising, Function673b40, StartFlight, BSTSmartPointer, BSIntrusiveRefCounted: from bsscript/Actor_6c5220.h and its includes, labelled there
#pragma once

#include <cstddef>

#include "bsscript/Actor_6c5220.h"
#include "skyrim/ai/BGSProcedureBase_477d50.h"

// Only what the release needs.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

class IAIWorldLocation;

// What an actor remembers while it hovers.
class BGSProcedureHoverExecState : public IProcedureTreeExecState
{
public:
    const IAIWorldLocation*           pTargetLocation;     // 08
    BSTSmartPointer<BSPathingRequest> spPathRequest;       // 10
    bool                              bHasPathingRequest;  // 18
};
static_assert(offsetof(BGSProcedureHoverExecState, spPathRequest) == 0x10, "BGSProcedureHoverExecState::spPathRequest offset");

// The package procedure that makes a flying actor stay in the air at a place.
class BGSProcedureHover : public BGSProcedureBase
{
public:
    // Sends a flying actor back to cruising or keeps it hovering, and drops the path request.
    virtual void Slot0B(BGSProcessContext& a_context) const;  // 0B, compared: 0x474aa0
};
