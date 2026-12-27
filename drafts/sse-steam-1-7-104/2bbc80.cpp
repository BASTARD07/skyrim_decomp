// Near miss: 87.09% | inline-set
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; the shared AutoMemContext and MemoryManager headers; project units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bbc80 TESObjectCELL::ResetCellData
#include "include/2bbc80/TESObjectCELL_2bbc80.h"

// Frees the cell's interior lighting or exterior data and replaces it with fresh defaults of the
// kind the cell needs.
void TESObjectCELL::ResetCellData()
{
    AutoMemContext memContext(kCellDataMemoryContext);
    if (cellData.exterior) {
        if (cellFlags & kIsInteriorCell) {
            delete cellData.interior;
        } else {
            delete cellData.exterior;
        }
        cellData.exterior = nullptr;
    }
    if (cellFlags & kIsInteriorCell) {
        cellData.interior = new INTERIOR_DATA;
    } else {
        cellData.exterior = new EXTERIOR_DATA;
    }
}
