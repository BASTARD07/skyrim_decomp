// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfb5740 NiPSysModifierActiveCtlr::InterpTargetIsCorrectType
// Adapted bodies: none
#include "NiPSysModifierActiveCtlr_fb5740.h"

bool NiPSysModifierActiveCtlr::InterpTargetIsCorrectType(PSysTargetObject* a_target) const
{
    if (!InterpTargetIsCorrectTypeBase(a_target)) {
        return false;
    }
    PSysModifierNode* node = a_target->modifiers;
    while (node != nullptr) {
        PSysModifierEntry** slot = &node->data;
        node = node->next;
        if (*slot != nullptr && (*slot)->name == field50) {
            return true;
        }
    }
    return false;
}
