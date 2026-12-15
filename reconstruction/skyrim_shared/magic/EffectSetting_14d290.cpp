// Source exposure: mixed (sibling game-code declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d290 EffectSetting::Function14d290
// CI hash: 0x14d290 ?Function14d290@EffectSetting@@SAXPEAV1@@Z
// Adapted bodies: none
#include "EffectSetting_14d290.h"

// Sets the current effect, first pushing the previous one onto the stack list.
void EffectSetting::Function14d290(EffectSetting* a_effect)
{
    if (a_effect) {
        if (gEffectCurrent14d290) {
            BSSimpleList<EffectSetting*>* node = new BSSimpleList<EffectSetting*>(gEffectCurrent14d290);
            node->m_pkNext = gEffectStack14d290;
            gEffectStack14d290 = node;
        }
        gEffectCurrent14d290 = a_effect;
    }
}
