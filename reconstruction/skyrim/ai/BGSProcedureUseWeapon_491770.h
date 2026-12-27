// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the Fallout 4 sibling (f4_decomp) bodies named below; linker map and FO4 symbol-file names and Fallout 4 sibling names through the included headers; labelled declarations through skyrim/ai/BGSProcedureUseWeapon.h, skyrim/ai/BGSProcedureBase.h, skyrim/ai/IProcedure.h, skyrim/ai/BGSProcedureUseWeaponExecState.h and skyrim/ai/BGSProcessContext.h).
// Code origin: the low-level branch follows the opened Fallout 4 sibling body; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_1_o2.cpp:571 BGSProcedureUseWeapon::ProcessLow (CC0-1.0)
// Adapted bodies: ProcessLow of the sibling, which the image has inside Process
// BGSProcedureUseWeapon: EXE_RTTI STANDIN; from BGSProcedureUseWeapon.h, labelled there
// Process, ProcessHigh, ProcessLow: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); from BGSProcedureUseWeapon.h, labelled there
// InitExecState: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); from skyrim/ai/IProcedure.h, labelled there
// BGSProcedureUseWeaponExecState: EXE_RTTI STANDIN; from skyrim/ai/BGSProcedureUseWeaponExecState.h, labelled there
// pLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from skyrim/ai/BGSProcedureUseWeaponExecState.h, labelled there
// Actor, kHigh, kMiddleHigh, kMiddleLow, kLow, BGSProcessContext, GetActor, GetProcessLevel, IsInSameSpaceAs, IsValid, MoveTo, SetNodeFailed, currentProcess, rExecState: from skyrim/ai/BGSProcessContext.h, labelled there
// actor, state: GUESS(low)
// a_context: GUESS(low)
#pragma once

// The declarations are in the header that the units of the class share.
#include "BGSProcedureUseWeapon.h"
