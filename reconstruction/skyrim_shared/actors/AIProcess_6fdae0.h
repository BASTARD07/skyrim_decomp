// Source exposure: mixed (community headers, CrashLogger PDB names, the Fallout 4, Fallout 3, New Vegas and private Fallout 4 siblings through the included headers, the pinned image listing).
// Code origin: original, with the spell filters and list cleanup of the existing actor and leveled spell units
// SPDX-License-Identifier: CC0-1.0
// Actor, AIProcess, GetLeveledSpells, a_actor, a_includeDiseases, GetActorBase, spells, actorEffects, levSpells, numlevSpells, high, SpellItem, GetSpellType, MagicSystem::SpellType, kAbility, kDisease: from Actor_6d4650.h, labelled there
// leveledSpellList: from skyrim/ai/ActorProcess_6fec60.h, labelled there
// TESLevSpell, Function272cb0: from skyrim_shared/magic/TESLevSpell_273274.h, labelled there
// BSSimpleList, m_item, m_pkNext, IsEmpty, AddHead, RemoveAll: from bscore/BSSimpleList_183cb0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e110f0.cpp:200 (GetLeveledSpells and the spell checks through Actor_6d4650.h and Actor_6d4650.cpp)
// GetLeveledSpells, node, spell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through Actor_6d4650.h and Actor_6d4650.cpp
// index, data, source, selected: GUESS(low)
#pragma once

#include "Actor_6d4650.h"
#include "skyrim/ai/ActorProcess_6fec60.h"
#include "skyrim_shared/magic/TESLevSpell_273274.h"
