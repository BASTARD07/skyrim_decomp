// Source exposure: mixed (pinned-image observations; the sibling reconstruction named below; CommonLibSSE-NG names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling reconstruction, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:1
// 0x1f1740 TESSpellList::AddLevSpell
// CI hash: 0x1f1740 ?AddLevSpell@TESSpellList@@QEAA_NPEAVTESLevSpell@@@Z
// found, i, grown, added: GUESS(low)
// Adapted bodies: AddLevSpell, from src/f4global/f4g_140167660.cpp (0x140167660) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESSpellList_1f1740.h"

// Guess: appends a levelled spell that is not yet listed, except to the player's own list.
bool TESSpellList::AddLevSpell(TESLevSpell* a_spell)
{
    bool added = false;
    if (a_spell) {
        bool found = false;
        if (spellData) {
            for (std::uint32_t i = 0; i < spellData->numLevSpells; ++i) {
                if (spellData->levSpells[i] == a_spell) {
                    found = true;
                    i = spellData->numLevSpells;
                }
            }
        }
        if (!found && this != static_cast<TESSpellList*>(g_player3230778->actorBase)) {
            if (!spellData) {
                spellData = new SpellData;
            }
            TESLevSpell** grown = new TESLevSpell*[spellData->numLevSpells + 1];
            for (std::uint32_t i = 0; i < spellData->numLevSpells; ++i) {
                grown[i] = spellData->levSpells[i];
            }
            grown[spellData->numLevSpells] = a_spell;
            delete[] spellData->levSpells;
            spellData->levSpells = grown;
            ++spellData->numLevSpells;
            added = true;
        }
    }
    return added;
}
