// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8bccd0 CombatDisableActionController::Function8bccd0
// Adapted bodies: none
#include "CombatDisableActionController_8bccd0.h"

// Looks the action's target record up by id, then stores into the controller's
// time field either the global game time or the time derived from the record.
void CombatDisableActionController::Function8bccd0(CombatActionArg* a_arg)
{
    Function854f90();

    std::uint32_t id = 0;
    a_arg->Function637ab0(&id);

    Form8bccd0* data = static_cast<Form8bccd0*>(Function15a97da(LookupFormById(id), 0, &gFormData8, &gFormData9, 0));

    std::uint32_t time;
    if (data && (data->flags & 0x3FF) == 0) {
        time = gGameTime;
    } else {
        Function17e4b0(&time, data);
    }
    unk10 = time;
}
