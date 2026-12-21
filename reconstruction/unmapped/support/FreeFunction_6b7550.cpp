// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6b7550 Function6b7550
// Adapted bodies: none
#include "FreeFunction_6b7550.h"

int32_t Function6b7550(uint32_t a_current, const FactionHolder6b7550* a_holder, const void* a_other)
{
    int32_t relation = a_holder->reaction.GetFactionCombatRelation(a_other);
    switch (a_current)
    {
    case 0:
        return relation;
    case 1:
        if (relation != 0)
        {
            return relation;
        }
        break;
    case 3:
        if (relation == 2)
        {
            return 2;
        }
        break;
    default:
        break;
    }
    return static_cast<int32_t>(a_current);
}
