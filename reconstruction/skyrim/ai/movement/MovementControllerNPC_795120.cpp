// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; community declarations; merged neighbour units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x795120 MovementControllerNPC::Unk_06
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_7_o2.cpp:539
// Adapted bodies: MovementControllerNPC::Unk_06 after the function at the cited line of the sibling
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMovementContext, lock: GUESS(low)
#include "MovementControllerNPC_795120.h"

// Sets the controller up: registers it under the name of each of its parts, unless another part has the name, and drops the messages that wait.
// CrashLogger gives this address the name of a script function, which does not fit the class table, so the community's Unk_06 is used.
void MovementControllerNPC::Unk_06()
{
    // The memory context of movement.
    constexpr std::uint32_t kMovementContext = 0x50;

    AutoMemContext context(kMovementContext);
    if (!GetInterface(g_stateName3350a10)) {
        RegisterInterface(g_stateName3350a10, static_cast<ActorState*>(pActor));
    }
    if (!GetInterface(g_selectIdleName3350a30)) {
        RegisterInterface(g_selectIdleName3350a30, static_cast<IMovementSelectIdle*>(this));
    }
    if (!GetInterface(g_directControlName324f0b8)) {
        RegisterInterface(g_directControlName324f0b8, static_cast<IMovementDirectControl*>(this));
    }
    if (!GetInterface(g_plannerDirectControlName324f0c0)) {
        RegisterInterface(g_plannerDirectControlName324f0c0, static_cast<IMovementPlannerDirectControl*>(this));
    }
    if (!GetInterface(g_motionDrivenControlName324f0b0)) {
        RegisterInterface(g_motionDrivenControlName324f0b0, static_cast<IMovementMotionDrivenControl*>(this));
    }
    if (!GetInterface(g_messageInterfaceName3350a40)) {
        RegisterInterface(g_messageInterfaceName3350a40, static_cast<IMovementMessageInterface*>(this));
    }
    MovementControllerAI::Unk_06();

    BSSpinLockGuard lock(unk150);
    DropMessages(movementMessages);
}
