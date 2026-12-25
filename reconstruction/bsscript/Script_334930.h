// Source exposure: mixed (pinned image listing, 2013 map and CommonLibSSE-NG declarations through Script_34cf30.h, ConsoleLog_90f1b0.h, skyrim_shared/actors/PlayerCharacter_760e00.h); bsscript/Script_335e40.h; skyrim_shared/actors/PlayerCharacter_760e00.h labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.h).
// Script_tls_0x600, g_31dfb70, g_fmt1837748: GUESS(low)
// TESObjectREFR: from bsscript/Script_34cf30.h, labelled there
// ConsoleLog, Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Character, formType, GetWeaponState, WEAPON_STATE, kDrawing, kDrawn: from skyrim_shared/actors/PlayerCharacter_760e00.h, labelled there
// kFormTypeActor: GUESS(low)
#pragma once

#include "Script_34cf30.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/actors/PlayerCharacter_760e00.h"

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_fmt1837748[];

constexpr std::uint8_t kFormTypeActor = 0x3E;  // the form type of an actor reference
