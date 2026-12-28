// Near miss: 69.17% | register-schedule
// Source exposure: mixed (pinned image listing and merged project declarations, including community, sibling, map and CrashLogger PDB names).
// Code origin: Original reconstruction from the pinned listing using ProcessLists_219e570.h and Actor.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7881b0 Function7881b0
// Adapted bodies: none.
#include "include/7881b0/FreeFunction_7881b0.h"

// Visit the live controllers of actors in the high process list.
void Function7881b0(ProcessLists* a_lists, ControllerVisitor7881b0& a_visitor)
{
    for (std::uint32_t i = 0; i < a_lists->highActorHandles.QSize(); ++i) {
        const ActorRefPtr actor(a_lists->highActorHandles[i]);
        if (actor) {
            const BSTSmartPointer<MovementControllerNPC> controller = actor->Function6a51b0();
            if (controller) {
                a_visitor.Visit(controller.get());
            }
        }
    }
}
