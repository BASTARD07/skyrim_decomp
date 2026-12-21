// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x8bccd0 (skyrim/ai/combat/CombatDisableActionController_8bccd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8ae8c0 Owner8ae8c0::Function8ae8c0
#include "Owner8ae8c0.h"

// Looks the action's target record up by id, then stores into the controller's
// time field either the global game time or the time derived from the record.
void Owner8ae8c0::Function8ae8c0(CombatActionArg* a_arg)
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
