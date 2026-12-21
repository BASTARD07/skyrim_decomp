// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a9be0 BSTempEffect::Function4a9be0
// Adapted bodies: none
#include "BSTempEffect_4a9be0.h"

bool BSTempEffect::Function4a9be0(NiPointer<BSTempEffect>* a_out, std::uint32_t a_id)
{
    bool result = false;
    for (std::uint32_t i = 0; i < g_tempEffectArray4a9be0.size && !result; ++i) {
        BSTempEffect* effect = g_tempEffectArray4a9be0.data[i];
        if (effect->unk28 == a_id) {
            *a_out = effect;
            g_tempEffectArray4a9be0.Function203b80(i, 1);
            result = true;
        }
    }
    return result;
}
