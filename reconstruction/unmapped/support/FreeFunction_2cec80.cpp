// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations, sibling-build symbol names, permitted sibling game code, and CrashLogger PDB names through the included CellReferenceTable_2ceac0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table walk follows CellReferenceTable::ForEachImpl in CellReferenceTable_2ceac0.h (MIT).
// Adapted bodies: the table walk, from CellReferenceTable::ForEachImpl in CellReferenceTable_2ceac0.h
// Function2cec80: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2cec80 Function2cec80
// CI hash: 0x2cec80 ?Function2cec80@@YA?AW4ForEachResult@BSContainer@@PEBUCellRefTable_2cec80@@AEAV?$Shim@UActorLocationVisitor_2cec80@@@CellReferenceTable@@@Z
#include "FreeFunction_2cec80.h"

// Walks cell references and checks each matching actor's pathing location until the visitor requests a stop.
BSContainer::ForEachResult Function2cec80(const CellRefTable_2cec80* a_table, CellReferenceTable::Shim<ActorLocationVisitor_2cec80>& a_visit)
{
    CellRefTable_2cec80::ConstIterator       it = a_table->BeginImpl();
    const CellRefTable_2cec80::ConstIterator last = a_table->EndImpl();
    auto                                     result = BSContainer::ForEachResult::kContinue;
    while (it != last && result == BSContainer::ForEachResult::kContinue) {
        result = a_visit((*it).key);
        ++it;
    }
    return result;
}
