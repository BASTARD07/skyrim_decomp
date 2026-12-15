// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d0ff0 MagicTarget::sub_140552A00
// Adapted bodies: none
#include "MagicTarget_5d0ff0.h"

namespace
{
// IsFlagSet5d0ff0: GUESS(low); the pinned body shifts the flag word down and tests the low bit.
inline bool IsFlagSet5d0ff0(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}
}  // namespace

void MagicTarget::sub_140552A00(Effect* a_effect, MagicItem* a_spell, void* a_caster, bool a_stopAfterDispel)
{
    BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
    while (node && (node->next || node->item)) {
        ActiveEffect* effect = node->item;
        node = node->next;
        if (effect && !IsFlagSet5d0ff0(effect->flags, 18) && effect->spell == a_spell &&
            (!a_caster || effect->IsCaster(a_caster)) && effect->effect == a_effect) {
            effect->Dispel(true);
            if (a_stopAfterDispel) {
                break;
            }
        }
    }
}
