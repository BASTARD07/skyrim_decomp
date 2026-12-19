// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b0010 Actor::Func120_140609B20
// Adapted bodies: none
#include "Actor_6b0010.h"

// Runs the base reference handler on the node, re-applies both equipped hand items to the process,
// and sets the compute-scaled-time flag on the matching time controller when present.
bool Actor::Func120_140609B20(NiObjectNET* node)
{
    const bool result = TESObjectREFR::Func120_1402A38D0(node);
    if (result) {
        ActorProcess* const process = currentProcess;
        process->SetEquippedHandItem(process->GetCurrentlyEquippedWeapon_14067A3E0(false), false, false);
        process->SetEquippedHandItem(process->GetCurrentlyEquippedWeapon_14067A3E0(true), true, false);
        NiTimeController* const controller = node->GetController(&g_rtti331ddb8);
        if (controller) {
            controller->flags |= static_cast<std::uint16_t>(NiTimeController::Flag::kComputeScaledTime);
        }
    }
    return result;
}
