// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5d1230 MagicTarget::sub_140552C40
// Adapted bodies: none
#include "MagicTarget_5d1230.h"

namespace
{
    bool TestBit18(std::uint32_t a_flags)
    {
        return ((a_flags >> 0x12) & 1u) != 0;
    }
}

void MagicTarget::sub_140552C40(void* a_first, void* a_second)
{
    auto* node = GetActiveEffectList();
    while (node && (node->next || node->item)) {
        ActiveEffect* effect = node->item;
        if (effect && !TestBit18(effect->unknown7c) && effect->Function5bb090() == a_first && effect->unknown40 != a_second) {
            effect->Dispel(true);
            effect->unknown7c |= 0x80000000u;
            continue;
        }
        node = node->next;
    }
}
