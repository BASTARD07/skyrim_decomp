// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicItemData: from the included header, labelled there
// UseMagicItemData82b7c0, EmitMagicItemData82b7c0, a_data: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "skyrim/ai/combat/CombatMagicItemData_84da40.h"

class CombatMagicItemData;

// Declared only: something that takes the object and may throw.
void UseMagicItemData82b7c0(CombatMagicItemData& a_data);

// Emission helper, not compared: makes the compiler emit CombatMagicItemData::~CombatMagicItemData (compared: 0x82b7c0).
void EmitMagicItemData82b7c0();
