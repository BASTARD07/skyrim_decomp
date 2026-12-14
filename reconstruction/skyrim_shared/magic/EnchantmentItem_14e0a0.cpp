// Code origin: original reconstruction from the pinned image listing.
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e0a0 EnchantmentItem::GetChargeTime
// Adapted bodies: none
#include "EnchantmentItem_14e0a0.h"

float EnchantmentItem::GetChargeTime() const
{
    float maxCharge = 0.0f;
    if (GetSpellType() == MagicSystem::SpellType::kEnchantment) {
        float time = chargeTime;
        if (IsAutoCalc()) {
            for (std::uint32_t i = 0; i < effects.size; i++) {
                if ((effects.data[i]->baseEffect->flags6B & 1) == 0) {
                    if (maxCharge < effects.data[i]->baseEffect->chargeTime) {
                        maxCharge = effects.data[i]->baseEffect->chargeTime;
                    }
                }
            }
            return maxCharge;
        }
        return time;
    }
    return 0.0f;
}
