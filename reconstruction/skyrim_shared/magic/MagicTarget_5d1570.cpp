// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d1570 MagicTarget::Function5d1570
// Adapted bodies: none
#include "MagicTarget_5d1570.h"

namespace
{
// IsFlagClear5d1570: GUESS(low); the pinned body shifts the flag word down, complements the low byte and tests it.
inline bool IsFlagClear5d1570(std::uint32_t a_word, std::uint32_t a_bit)
{
    return (static_cast<std::uint8_t>(~(a_word >> a_bit)) & 1) != 0;
}
}  // namespace

// True when the active effect list holds no other live effect of the same spell beside the given one, and false
// as soon as the given effect is itself the usage monitor record.
bool MagicTarget::Function5d1570(MagicItem* a_spell, ActiveEffect* a_effect)
{
    if (a_effect->effect->IsUsageMonitorEffect()) {
        return false;
    }

    ActiveEffectNode* node = GetActiveEffectList();
    std::uint32_t count = 0;
    while (node) {
        ActiveEffect* effect = node->item;
        if (effect && effect->spell == a_spell && IsFlagClear5d1570(effect->flags, 15) &&
            !effect->effect->IsUsageMonitorEffect() && effect != a_effect) {
            ++count;
        }
        node = node->next;
    }
    return count == 0;
}
