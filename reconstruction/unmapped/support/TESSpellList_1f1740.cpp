// Source exposure: mixed (the pinned image listing; through TESSpellList_1f1ab0.h, sibling decompilation code, CrashLogger PDB and community names).
// Code origin: adapted from this project's reconstruction of 0x1f18e0 (skyrim_shared/forms/SpellList_1f18e0.cpp), itself adapted from momusdigital/f4_decomp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:1
// 0x1f1740 TESSpellList::AddLevSpell
// CI hash: 0x1f1740 ?AddLevSpell@TESSpellList@@QEAA_NPEAVTESLevSpell@@@Z
// Adapted bodies: TESSpellList::AddLevSpell
// TESSpellList, TESLevSpell, SpellData, AddLevSpell: from the included header, labelled there
// operator delete, added, found, newSpells, i, playerBase: GUESS(low)
// ActorBaseHead_1f1740, TESActorBase_1f1740, PlayerCharacter_1f1740, unk00, objectReference, g_player3230778: GUESS(low) STANDIN; only what the compared code reads
#include "TESSpellList_1f1740.h"

// Gives an array back to the memory manager.
inline void operator delete[](void* a_memory)
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// 0x1f1740
// Adds a leveled spell the list does not hold yet.
bool TESSpellList::AddLevSpell(TESLevSpell* a_lev)
{
    bool added = false;
    if (a_lev) {
        bool found = false;
        if (actorEffects) {
            for (std::uint32_t i = 0; i < actorEffects->numlevSpells; ++i) {
                if (actorEffects->levSpells[i] == a_lev) {
                    found = true;
                    // NOTE: original ends the search by moving the counter to the end, as the accepted HasSpell (0x1f2020) does.
                    i = actorEffects->numlevSpells;
                }
            }
        }
        // The player's own actor base is left alone.
        if (!found && this != static_cast<TESSpellList*>(g_player3230778->objectReference)) {
            if (!actorEffects) {
                actorEffects = ::new SpellData;
            }
            TESLevSpell** newSpells = new TESLevSpell*[actorEffects->numlevSpells + 1];
            for (std::uint32_t i = 0; i < actorEffects->numlevSpells; ++i) {
                newSpells[i] = actorEffects->levSpells[i];
            }
            newSpells[actorEffects->numlevSpells] = a_lev;
            delete[] actorEffects->levSpells;
            actorEffects->levSpells = newSpells;
            ++actorEffects->numlevSpells;
            added = true;
        }
    }
    return added;
}
