// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1515a0 SpellItem::Function1515a0
// Adapted bodies: none
#include "SpellItem_1515a0.h"

bool SpellItem::Function1515a0()
{
    for (std::uint32_t i = 0; i < effects.size; ++i) {
        Effect* effect = effects.data[i];
        if (!effect) {
            continue;
        }
        if (effect->GetArea() <= 0) {
            continue;
        }
        if ((effects.data[i]->baseEffect->data.flagsHigh & 1) == 0) {
            return true;
        }
    }
    return false;
}
