// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x494ec0 BGSProcedureWanderExecState::sub_140432E50
// Adapted bodies: none
#include "BGSProcedureWanderExecState_494ec0.h"

// Dispatches to Function495370 for state 0 or Function495d10 for states 1-3 when the target descriptor handler is set.
void BGSProcedureWanderExecState::sub_140432E50(Target_494ec0** a_arg, void* a_context)
{
    Target_494ec0* target = *a_arg;
    if (target->desc->handler == nullptr)
    {
        return;
    }

    switch (target->state)
    {
    case 0:
        Function495370(this, a_arg, a_context);
        break;
    case 1:
    case 2:
    case 3:
        Function495d10(this, a_arg, a_context);
        break;
    default:
        break;
    }
}
