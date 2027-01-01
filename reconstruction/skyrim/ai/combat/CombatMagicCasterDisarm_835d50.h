// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: drafted from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_9_f4.cpp:282 (CombatMagicCasterParalyze::CheckShouldEquip, the same check of another spell; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_6_o2.cpp:1160 (CombatMagicCasterDisarm::CheckShouldEquip, the same function; found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatMagicCasterDisarm: EXE_RTTI STANDIN; partial view, the bases between are left out
// CombatMagicCasterDisarm::CheckShouldEquip: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fCombatMagicDisarmDistance: OBSERVED; the name the setting has in the image
// Function68b6b0: STANDIN GUESS(low)
// g_disarmTimerKey3254a30, a_actor, a_controller, a_item: GUESS(low); Function68b6b0 is a member of Actor in the merged skyrim_shared/actors/Actor_68b6b0.h, the shared Actor used here lacks it
// InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "CombatInventory.h"
#include "Setting.h"

class InventoryEntryData;

extern const CombatBlackboardKey<AITimer> g_disarmTimerKey3254a30;  // the time of the last disarm; rva: 0x3254a30

extern Setting fCombatMagicDisarmDistance;  // rva: 0x20a2df8

InventoryEntryData* Function68b6b0(Actor* a_actor);  // the weapon the actor can be made to drop, or null; callee at 0x68b6b0, declared only

class CombatMagicCasterDisarm : public CombatMagicCaster
{
public:
    static bool CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item);  // compared: 0x835d50
};
