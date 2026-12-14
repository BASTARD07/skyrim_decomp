// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e7050 ValueModifierEffect::Func1_140567470
// Adapted bodies: none
#include "ValueModifierEffect_5e7050.h"

// Health damage is decided by bit 2 of the base effect's flags against bit 9 of the actor value's
// flags; only when the two disagree does the effect rescale its magnitude and re-evaluate.
void ValueModifierEffect::Func1_140567470(void* a_arg)
{
    const std::int32_t index = actorValue;
    const bool settingFlag = (GetBaseObject()->data.flags >> 2) & 1;
    const bool valueFlag = (g_actorValueList->actorValues[index]->flags >> 9) & 1;

    if ((settingFlag && !valueFlag) || (!settingFlag && valueFlag)) {
        unk78 = -Function5bb0a0();
    }
    Function5baf80(a_arg);
}
