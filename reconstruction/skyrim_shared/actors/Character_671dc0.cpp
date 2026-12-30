// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Draft: published near miss drafts/sse-steam-1-7-104/671dc0.cpp of this project, finished here
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x671dc0 Character::Function671dc0
// Adapted bodies: none
#include "Character_671dc0.h"

void Character::Function671dc0(const ActionRequest671dc0& a_request)
{
    if (a_request.raise) {
        graphHolder.Function6b7b30({ 1, false });
    }
    if (a_request.lower) {
        graphHolder.Function6b8080({ false, false });
    }
    ActionSource671dc0* const source = ActionSource671dc0::Get();
    TESActionData action(ActionInput::ACTIONPRIORITY_2, this, source->ready ? source->action : nullptr, a_request.target);
    action.Process();
}
