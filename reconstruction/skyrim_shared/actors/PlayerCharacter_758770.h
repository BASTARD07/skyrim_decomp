// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// PlayerCharacter::GetRemainingAmount, PlayerCharacter::GetDailyLoss: GUESS(low); through PlayerCharacter.h, labelled there
// GetDefaultObject, a_index: GUESS(low); as other merged units name 0x154440
// kDailyLossObject, kDefaultDailyLoss: GUESS(low)
// Calendar::GetHour: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/world/Calendar.h, as are Calendar and TESGlobal, labelled there
#pragma once

#include "../world/Calendar.h"
#include "PlayerCharacter.h"

TESGlobal* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440

// The amount lost in a day: a global of the game's defaults, or a fixed value without it. The merged unit
// bscore/RegistryEntry.cpp records this body as the function at 0x758740.
inline float PlayerCharacter::GetDailyLoss()
{
    constexpr std::uint32_t kDailyLossObject = 42;
    constexpr float         kDefaultDailyLoss = 4.0f;

    const TESGlobal* const global = GetDefaultObject(kDailyLossObject);
    return global ? global->value : kDefaultDailyLoss;
}
