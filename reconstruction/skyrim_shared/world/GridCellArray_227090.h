// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridArray, GridArray::KillAll, GridCellArray, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GridCellArray::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Note: CrashLogger PDB labels 0x227090 as ctor, but the pinned image body is the non-deleting destructor.
// IsClearingData, ClearExteriorGrid, FreeMemory: GUESS(low)
// cells: GUESS(low); for the draft of this unit
// cells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/world/GridCellArray_227190.h
#pragma once

#include "GridCellArray_227190.h"

#include "../../bscore/MemoryManager.h"

// noexcept: the target's exception data has a terminate state covering this call
inline void FreeMemory(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    bool IsClearingData();  // external: 0x1c2280
};

void ClearExteriorGrid();  // external: 0x2cc790
