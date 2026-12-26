// Source exposure: mixed (local binary analysis of the pinned build; merged MIT header patterns as labelled below).
// Code origin: original reconstruction from the pinned image listing; scatter-table walk and reference-counted pointer adapted from skyrim_shared/world/CellReferenceTable_2ceac0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cdd80 Function2cdd80
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ConstIterator, Shim, BSHandleRefBase_2cdd80::IncRefCount, BSHandleRefBase_2cdd80::DecRefCount, RefPtr_2cdd80 from reconstruction/skyrim_shared/world/CellReferenceTable_2ceac0.h (MIT)
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_2cdd80.h"

// Walks the cell reference table and registers or unregisters navmesh obstacles for each reference.
ForEachResult_2cdd80 Function2cdd80(
    const RefTable_2cdd80*                            a_table,
    RefTable_2cdd80::Shim<ObstacleRefVisitor_2cdd80>&  a_visit)
{
    RefTable_2cdd80::ConstIterator       it = a_table->BeginImpl();
    const RefTable_2cdd80::ConstIterator last = a_table->EndImpl();
    ForEachResult_2cdd80                 result = ForEachResult_2cdd80::kContinue;
    while (it != last && result == ForEachResult_2cdd80::kContinue) {
        result = a_visit((*it).key);
        ++it;
    }
    return result;
}
