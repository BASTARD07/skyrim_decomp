// Near miss: 71.76% | register-schedule
// Source exposure: mixed (pinned image listing and merged project declarations, including community, sibling, map and CrashLogger PDB names).
// Code origin: Original reconstruction from the pinned listing using ProcessLists_219e570.h and Actor.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7880a0 Function7880a0
// Adapted bodies: none.
#include "include/7880a0/FreeFunction_7880a0.h"

// Apply one action to the movement controllers in the high process list.
inline void VisitHighControllers(ProcessLists* a_lists, ControllerVisitor7880a0& a_visitor)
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

// Build the action for the supplied context and visit the actors.
void Function7880a0(ProcessLists* a_lists, ControllerContext7880a0* a_context)
{
    ControllerAction7880a0 action(a_context);
    VisitHighControllers(a_lists, action);
}
