// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// Actor::Function6d6930: from Actor_6d3f70.h, labelled there
// HandleEntryPoint, a_entryPoint, a_perkOwner, a_value: GUESS(low); the callee at 0x38cff0, an entry-point dispatcher template
// kDualCastEntryPoint, HasDualCastPerk: GUESS(low); the number is asked before a spell is cast with both hands
// g_actor31df300: GUESS(low); as in the merged skyrim_shared/actors/Actor_675110.h
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; no own member is declared
// g_player3230778: GUESS(low); the player reference, typed as in the merged units
#pragma once

#include "skyrim_shared/actors/Actor_6d3f70.h"

// The player. Partial view.
class PlayerCharacter : public Actor
{
};

extern Actor*           g_actor31df300;   // data at 0x31df300, the player too
extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Asks the perks of an actor to change a value.
void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, MagicItem* a_spell, float* a_value);  // callee at 0x38cff0
