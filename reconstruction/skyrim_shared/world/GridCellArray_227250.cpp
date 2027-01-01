// Source exposure: mixed (local binary analysis, community declarations, RTTI, CrashLogger PDB and sibling names through the grid header).
// Code origin: original reconstruction from the pinned image listing. No sibling body was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridCellArray: GUESS(low); for the draft of this unit
// GridCellArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/world/GridCellArray_227190.h
// sub, Process, Finish: GUESS(low)
// 0x227250 GridCellArray::sub

#include "GridCellArray_227250.h"

// Run the grid operation and optionally finish it.
void GridCellArray::sub(bool finish)
{
    Process();
    if (finish) {
        Finish();
    }
}
