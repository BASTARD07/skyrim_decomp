// Source exposure: mixed (community declarations through the included headers; sibling symbol-file and sibling source names through them; the pinned image listing; run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x474aa0 BGSProcedureHover::InitActorAnimPose
// CI hash: 0x474aa0 ?InitActorAnimPose@BGSProcedureHover@@UEAAXAEAVBGSProcessContext@@@Z
// Adapted bodies: none
#include "BGSProcedureHover_474aa0.h"

// The CrashLogger name of this address belongs to another class; the image holds it in the table of this one.
// A flying actor takes up flight again, hovering if it was hovering and cruising otherwise.
void BGSProcedureHover::InitActorAnimPose(BGSProcessContext& a_context)
{
    Actor* const actor = a_context.rParams.pActor;
    if (actor->Function673b40()) {
        // guess: the request that the new flight makes needless.
        BSTSmartPointer<BSPathingRequest>& request = static_cast<BGSProcedureHoverExecState&>(a_context.rExecState).spPathRequest;
        actor->StartFlight(actor->GetFlyState() == FLY_STATE::kHovering ? FLY_STATE::kHovering : FLY_STATE::kCruising);
        request.reset();
    }
}
