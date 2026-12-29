// Source exposure: mixed (the pinned image listing; through DescriptionTags148b40_149520.h and FreeFunction_949e40.h, names of the 2013 linker map, community declarations, CrashLogger PDB names, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// EffectTags949e40, MagicItem: from FreeFunction_949e40.h, labelled there
// Actor, LookupByEditorID, g_player3230778, g_text17e1048, g_text17e104c, g_text17e1054, g_text17e1058, g_text17e1060, g_text17e1068, kGlobalForm, kPercentFactor, kPercentValue: from DescriptionTags148b40_149520.h, labelled there
// kSpellMagnitude, kSpellDuration, HandleEntryPoint38cff0, a_entryPoint, a_perkOwner, a_item, a_target, a_value: GUESS(low)
#pragma once

#include <cstdint>

#include "DescriptionTags148b40_149520.h"
#include "FreeFunction_949e40.h"

// The entry points of the perks that change a spell's magnitude and duration.
constexpr std::uint32_t kSpellMagnitude = 29;
constexpr std::uint32_t kSpellDuration = 30;

// Lets the perks of an actor change a value.
void HandleEntryPoint38cff0(std::uint32_t a_entryPoint, Actor* a_perkOwner, MagicItem* a_item, Actor* a_target, float* a_value);  // callee at 0x38cff0
