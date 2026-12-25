// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_1411d0000_b_f4.cpp:622 and f4blk_1411d0000_a_f4_mnipoint3.cpp:192; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4_mnipoint3.cpp:192
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8da4d0 CombatPath::BuildRequest
// Adapted bodies: CombatPath::BuildRequest and BSPathingRequest::SetInitialPathHeading, from src/f4staging/f4blk_1411d0000_b_f4.cpp (CC0-1.0)
#include "CombatPath_8da4d0.h"

// Makes the request for a new path: from where the actor stands, in the direction it moves, joined to the path it follows now.
void CombatPath::BuildRequest()
{
    const ActorPointer mover(actorhandle);
    if (mover) {
        const BSTSmartPointer<CombatPathingRequest> request(CreateRequest());
        const BSPathingLocation                     origin = g_pathing31df208->MakePathingLocation(mover.get());
        request->start.location = origin;
        request->SetInitialPathHeading(mover->GetMovementHeading());
        Slot07();
        auto* pathingState = static_cast<IMovementQueryPathingState*>(mover->QMovementControllerNPC()->QueryInterface(&g_movementInterfaceKey3350988));
        BSTSmartPointer<BSPathingSolution> currentPath;
        if (pathingState && pathingState->GetCurrentPath(currentPath)) {
            request->Function8e4f90(currentPath);
        }
        if (mover->combatController && !mover->combatController->SetupPathingRequest(request._ptr)) {
            state = STATE::kUnreachable;
        }
    }
}
