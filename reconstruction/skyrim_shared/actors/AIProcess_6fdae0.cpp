// Source exposure: mixed (community headers, CrashLogger PDB names, the Fallout 4, Fallout 3, New Vegas and private Fallout 4 siblings through the included headers, the pinned image listing).
// Code origin: original, with the spell filters and list cleanup of the existing actor and leveled spell units
// SPDX-License-Identifier: CC0-1.0
// 0x6fdae0 AIProcess::GetLeveledSpells
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the spell checks follow Actor_6d4650.cpp (momusdigital/f4_decomp@ac7151ed, CC0-1.0) and the list cleanup follows TESLevSpell_272cb0.cpp (momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_e_o2.cpp:247 through TESLevSpell_272cb0.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslevspell.cpp:281 through TESLevSpell_272cb0.cpp
#include "AIProcess_6fdae0.h"

// Cache the actor's leveled spells, skipping abilities and optionally diseases.
BSSimpleList<SpellItem*>* AIProcess::GetLeveledSpells(Actor* a_actor, bool a_includeDiseases)
{
    if (!high || !a_actor || !a_actor->GetActorBase()) {
        return nullptr;
    }

    if (!high->leveledSpellList) {
        for (std::uint32_t index = 0; ; ++index) {
            const auto* data = a_actor->GetActorBase()->spells.actorEffects;
            TESLevSpell* source = data && index < data->numlevSpells ? data->levSpells[index] : nullptr;
            if (!source) {
                break;
            }

            auto* selected = source->Function272cb0(a_actor);
            if (selected) {
                auto* node = selected;
                while (node && !node->IsEmpty()) {
                    SpellItem* spell = node->m_item;
                    if (spell && spell->GetSpellType() != MagicSystem::SpellType::kAbility &&
                        (spell->GetSpellType() != MagicSystem::SpellType::kDisease || a_includeDiseases)) {
                        if (!high->leveledSpellList) {
                            high->leveledSpellList = new BSSimpleList<SpellItem*>(nullptr);
                        }
                        high->leveledSpellList->AddHead(spell);
                    }
                    node = node->m_pkNext;
                }
                // NOTE: original clears the list before deleting its head even though the destructor also calls RemoveAll.
                selected->RemoveAll(nullptr, nullptr);
                delete selected;
            }
        }
    }
    return high->leveledSpellList;
}
