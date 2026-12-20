// Source exposure: mixed (community headers; CrashLogger PDB name(s); the pinned image listing).
// Code origin: original reconstruction from the pinned image listing with CommonLibSSE-NG layout declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x6809a0 Actor::Function6809a0
#include "Actor_6809a0.h"

// Builds and submits a run-once package of type 0x1F targeting a_target under allocation context 0x70.
bool Actor::Function6809a0(TESObjectREFR* a_target, float a_value)
{
    AutoMemContext context(0x70);
    bool result = false;
    if (currentProcess && !currentProcess->HasRunOncePackage() && !Unk_E3()) {
        StopMoving(1.0f);
        TESPackage* package = Function496a80(0x1F);
        package->packData.packFlags |= 6u;
        PackageLocation loc;
        loc.SetLocReference(this);
        package->SetLocation(&loc);
        PackageTarget target;
        package->SetTarget(&target);
        package->packTarget->Function4a5bd0(0);
        package->packTarget->SetTargReference(a_target);
        a_target->Function2e4920(true);
        package->Function49c530(0);
        if (currentProcess->unk20) {
            package->Function496fb0(currentProcess->unk20);
        }
        currentProcess->Function6f44a0(a_value);
        Unk_DF(package, true, true);
        result = true;
    }
    return result;
}
