// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c6b70 DualValueModifierEffect::Function5c6b70
// Adapted bodies: none.
#include "DualValueModifierEffect_5c6b70.h"

bool DualValueModifierEffect::Function5c6b70()
{
    if (Function5bb0a0(this) >= 0.0f || unk90 != 0x18) {
        ActiveEffect* effect = Function5bb090(this);
        const std::uint8_t hasFlag = static_cast<std::uint8_t>((effect->unk68 >> 10) & 1);
        if (hasFlag) {
            return false;
        }
        if (vtbl->fn110(this) * Function5bb0a0(this) >= 0.0f) {
            return false;
        }
        if (vtbl->fn108(this) != 0x18) {
            return false;
        }
    }
    if (!vtbl->fnE0(this)) {
        return false;
    }
    return true;
}
