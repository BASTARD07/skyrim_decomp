// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d1170 MagicTarget::sub_140552B80
// Adapted bodies: none
#include "MagicTarget_5d1170.h"

void MagicTarget::sub_140552B80(EffectSetting* baseObject, void* caster)
{
    EffectNode5d1170* node = GetActiveEffectList();
    // A lone node without an item is the empty-list form, so the walk stops there.
    while (node && (node->next || node->item)) {
        ActiveEffect* effect = node->item;
        bool casterMatches = !caster || effect->Function5bc830(caster);
        if (effect && (static_cast<std::uint8_t>(effect->flags >> 0x12) & 1u) == 0 && effect->Function5bb090() == baseObject && casterMatches) {
            effect->Function5bb3b0(true);
            effect->flags |= 0x80000000u;
        } else {
            node = node->next;
        }
    }
}
