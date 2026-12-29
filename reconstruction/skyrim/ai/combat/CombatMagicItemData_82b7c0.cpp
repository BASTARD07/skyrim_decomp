// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82b7c0 CombatMagicItemData::~CombatMagicItemData
// CI hash: 0x82b7c0 ??1CombatMagicItemData@@UEAA@XZ
// data: GUESS(low) STANDIN
// Adapted bodies: none
#include "CombatMagicItemData_82b7c0.h"

// Emission helper, not compared (docs/declaration-kit.md): a local object makes the compiler emit the destructor that
// the header leaves to it, for the case that the call ends with an exception. In the unit of the deleting destructor
// (0x84da40) it would not be written into that one any more.
void EmitMagicItemData82b7c0()
{
    CombatMagicItemData data;
    UseMagicItemData82b7c0(data);
}
