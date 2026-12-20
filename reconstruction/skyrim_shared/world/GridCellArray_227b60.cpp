// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227b60 GridCellArray::dtor_deleting
// Adapted bodies: none
// GridCellArray::~GridCellArray: CRASHLOGGER_PDB(59818@2026.10.24)
#include "GridCellArray_227b60.h"

// The destructor kills every cell, runs the guarded cleanup, returns the cell storage to the heap and lets the base run; this definition emits the deleting destructor compared here.
// noexcept: the target exception data has a terminate state covering the destructor body.
GridCellArray::~GridCellArray() noexcept
{
    GridArray::KillAll();
    if (g_dataHandler219ded8->IsClearing()) {
        Function2cc790();
    }
    void* storage = cells;
    ReleaseCells227b60(storage);
}
