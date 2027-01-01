// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TES, TESObjectCELL: EXE_RTTI
// TESObjectCELL::FinishAttach, cellState: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::TryFinishCellLoad, TES::Function1ab460, TESObjectCELL::IsReadyToFinish2c52d0, kLoadedState, cell: GUESS(low); Function1ab460 is the name the merged unit reconstruction/bsmain/TES.h uses
#pragma once

#include "../skyrim_shared/world/TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

class TES
{
public:
    void Function1ab460(TESObjectCELL* cell);
    bool TryFinishCellLoad(TESObjectCELL* cell);
};
