// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6d6c50 Actor_6d6c50::sub_140632180
// Adapted bodies: none
#include "Actor_6d6c50.h"

// Adds ability-type spells directly to the actor, or casts other magic items immediately on self.
void Actor_6d6c50::sub_140632180(MagicItem_6d6c50* a_spell)
{
    if (!a_spell) {
        return;
    }
    const std::uint32_t spellType = a_spell->GetSpellType();
    if (spellType == 1 || spellType == 4 || spellType == 10) {
        AddSpell(a_spell);
        return;
    }
    GetMagicCaster(3)->CastSpellImmediate(a_spell, false, this, 1.0f, false, 0.0f, nullptr);
}
