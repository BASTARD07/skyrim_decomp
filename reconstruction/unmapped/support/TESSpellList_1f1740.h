// Source exposure: mixed (the pinned image listing; through TESSpellList_1f1ab0.h, sibling decompilation code, CrashLogger PDB and community names).
// Code origin: adapted from this project's reconstruction of 0x1f18e0 (skyrim_shared/forms/SpellList_1f18e0.cpp), itself adapted from momusdigital/f4_decomp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:1
// TESSpellList, TESLevSpell, SpellData, AddLevSpell: from the included header, labelled there
// operator delete, added, found, newSpells, i, playerBase: GUESS(low)
// ActorBaseHead_1f1740, TESActorBase_1f1740, PlayerCharacter_1f1740, unk00, objectReference, g_player3230778: GUESS(low) STANDIN; only what the compared code reads
// levSpells, numlevSpells: from unmapped/support/TESSpellList_1f1ab0.h, labelled there
// a_memory, a_lev: GUESS(low)
#pragma once

#include "TESSpellList_1f1ab0.h"

// The part of an actor base in front of its spell list.
struct ActorBaseHead_1f1740
{
    std::uint8_t unk00[0xa0];  // 00
};

// An actor base as far as its spell list.
struct TESActorBase_1f1740 : ActorBaseHead_1f1740, TESSpellList
{
};

// The player as far as its actor base.
struct PlayerCharacter_1f1740
{
    std::uint8_t         unk00[0x40];      // 00
    TESActorBase_1f1740* objectReference;  // 40
};

extern PlayerCharacter_1f1740* g_player3230778;  // rva: 0x3230778
