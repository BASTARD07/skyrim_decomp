// Source exposure: mixed (community declarations; the executable's run-time type information; sibling decompilation code; the pinned image listing; the included skyrim_shared/forms/TESForm.h, skyrim_shared/refs/BSHandleRefObject.h, skyrim_shared/refs/TESObjectREFR.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports LoadValue as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5cd540 MagicCaster::LoadGame
// CI hash: 0x5cd540 ?LoadGame@MagicCaster@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Labels: in the header of this unit.
#include "MagicCaster_5cd540.h"

// 0x5cd540
// Reads the state of a magic caster from a saved game.
void MagicCaster::LoadGame(BGSLoadGameBuffer* a_buf)
{
    LoadValue(a_buf, state);
    currentSpell = ReadFormAs<MagicItem>(a_buf);
    LoadValue(a_buf, castingTimer);
    LoadValue(a_buf, currentSpellCost);
    desiredTarget = HandleOf(ReadFormAs<TESObjectREFR>(a_buf));
    LoadValue(a_buf, projectileTimer);
}
