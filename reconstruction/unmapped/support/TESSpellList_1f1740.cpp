// Source exposure: mixed (pinned-image observations; the sibling reconstruction named below; CommonLibSSE-NG names; declarations of bscore/BSString.h and the merged units skyrim_shared/forms/TESSpellList_1f2020.cpp and TESSpellList_1f2080.cpp, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling reconstruction, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:1
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESSpellList.cpp:339 (HasLeveledSpell, through the merged unit)
// 0x1f1740 TESSpellList::AddLevSpell
// CI hash: 0x1f1740 ?AddLevSpell@TESSpellList@@QEAA_NPEAVTESLevSpell@@@Z
// grown, added: GUESS(low)
// operator delete[]: from bscore/BSString.h, which has the array delete of the game
// Adapted bodies: AddLevSpell, from src/f4global/f4g_140167660.cpp (0x140167660) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; HasLeveledSpell, the loop of the merged skyrim_shared/forms/TESSpellList_1f2020.cpp and TESSpellList_1f2080.cpp, adapted there from fo4-private@1b765c70 src/Shared/FormComponents/TESSpellList.cpp, author-permission.
#include "TESSpellList_1f1740.h"

#include "../../bscore/BSString.h"

// Guess: appends a levelled spell that is not yet listed, except to the player's own list.
bool TESSpellList::AddLevSpell(TESLevSpell* a_spell)
{
    bool added = false;
    if (a_spell) {
        if (!HasLeveledSpell(a_spell) && this != static_cast<TESSpellList*>(g_player3230778->actorBase)) {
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
