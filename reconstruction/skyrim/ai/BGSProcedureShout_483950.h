// Source exposure: mixed (the pinned image listing; the executable's run-time type information; linker map and FO4 symbol-file names and Fallout 4 sibling names through the included headers; labelled declarations through skyrim/ai/BGSProcedureShout.h, skyrim/ai/BGSProcedureBase.h, skyrim/ai/IProcedure.h, skyrim/ai/BGSProcedureShoutExecState.h and skyrim/ai/BGSProcessContext.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the walk is the shared MoveTo of BGSProcessContext.h
// BGSProcedureShout: EXE_RTTI STANDIN; from BGSProcedureShout.h, labelled there
// Process, ProcessHigh, ProcessLow: SYMBOLS(tesv-2013-map); from BGSProcedureShout.h, labelled there
// ProcedureArrayData, unk08: GUESS(low) STANDIN; from skyrim/ai/BGSProcedureBase.h, labelled there
// InitExecState: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); from skyrim/ai/IProcedure.h, labelled there
// BGSProcedureShoutExecState: EXE_RTTI STANDIN; from skyrim/ai/BGSProcedureShoutExecState.h, labelled there
// pLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from skyrim/ai/BGSProcedureShoutExecState.h, labelled there
// Actor, kHigh, kMiddleHigh, kMiddleLow, kLow, BGSPackageDataList, BGSProcessContext, GetActor, GetPackageData, GetProcessLevel, IsInSameSpaceAs, IsValid, MoveTo, currentProcess, rExecState: from skyrim/ai/BGSProcessContext.h, labelled there
// kShoutFromAnywhere, GetBoolParameter, BoolPackageData, GetValue, value, a_parameters, a_index, a_list, actor, state, data: GUESS(low); BoolPackageData is a view of BGSPackageDataBool that reads the value as a half word
// a_context: GUESS(low)
#pragma once

// The declarations are in the header that the units of the class share.
#include "BGSProcedureShout.h"
