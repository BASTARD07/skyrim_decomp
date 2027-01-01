// Source exposure: mixed (pinned image listing and project headers with community declarations, sibling sources, sibling symbol map names, CrashLogger PDB names).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through project headers
// CountTarget399680, CountList399680, CountedItem399680, AddCount, MemoryContextScope: GUESS(low); through project headers
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; through BSTArray_ce0a20.h
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (included Add)
// Instance: SYMBOLS(fo4-pdb); through MemoryManager.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x399350 Obj399350::Function399350
// Adapted bodies: none
// CI hash: 0x399350 ?Function399350@Obj399350@@QEAAPEAUResult399350@@I@Z
#include "Obj399350.h"

// Build the lists on demand, retaining an empty result for a conditional target.
Result399350* Obj399350::Function399350(unsigned id)
{
    Result399350* result = nullptr;
    for (auto* item : items) {
        if (item && item->Included()) {
            MemoryContextScope context(111);
            if (!result) {
                result = new Result399350(id);
            }
            result->AddCount(item, this);
        }
    }
    if (sources) {
        for (auto* source : *sources) {
            if (source) {
                MemoryContextScope context(111);
                if (!result) {
                    result = new Result399350(id);
                }
                result->AddWeight(source);
            }
        }
    }
    if (!result && HasConditions()) {
        result = new Result399350(id);
    }
    return result;
}
