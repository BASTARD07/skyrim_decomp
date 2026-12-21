// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227670 GridCellArray::RunReferenceMovement
// Adapted bodies: none
#include "GridCellArray_227670.h"

// Iterates all grid cells and forwards the movement argument to each present cell.
void GridCellArray::RunReferenceMovement(void* a_arg)
{
    std::uint32_t i = 0;
    if (length != 0) {
        do {
            std::uint32_t j = 0;
            if (length != 0) {
                do {
                    std::uint32_t currentDimension = length;
                    TESObjectCELL** cell;
                    if (i < currentDimension && j < currentDimension) {
                        cell = &cells[j + i * currentDimension];
                    } else {
                        cell = nullptr;
                    }
                    if (cell && *cell) {
                        (*cell)->Function2ba8b0(a_arg);
                    }
                    ++j;
                } while (j < length);
            }
            ++i;
        } while (i < length);
    }
}
