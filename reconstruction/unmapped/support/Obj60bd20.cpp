// Source exposure: mixed (pinned image listing and project headers, including community declarations, sibling code, run-time type information, CrashLogger PDB names and symbol maps).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; through BSTArray_ce0a20.h
// BSTArrayBase::QSize: SYMBOLS(tesv-2013-map); through BSTArray_ce0a20.h
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through BSTArray_ce0a20.h
// FixedString_647ba0, IdText_97f40: GUESS(low); through FreeFunction_647ba0.h and IdTextPair_97f40.h
// MemoryManager, Instance, Allocate: declared and labelled in bscore/MemoryManager.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x60bd20 Obj60bd20::Function60bd20
// Adapted bodies: none in this unit. The shared array operations are credited in bscore/BSTArray_ce0a20.h.
// CI hash: 0x60bd20 ?Function60bd20@Obj60bd20@@QEAAXAEBUPaths60bd20@@@Z
#include "Obj60bd20.h"

// Test a private copy of the parsed content key.
static inline bool UsesId(Key60bd20 key)
{
    return Function125b030(key);
}

// Parse each path into a key and version, collect ID requests, then start the pending batch.
void Obj60bd20::Function60bd20(const Paths60bd20& paths)
{
    if (paths.QSize()) {
        for (unsigned i = 0; i < paths.QSize(); ++i) {
            Key60bd20 key;
            IdText_97f40 version(0);
            if (Function60c340(paths.Path(i), key, version)) {
                if (UsesId(key)) {
                    Add(paths.Path(i), key, version);
                } else {
                    // literal: OBSERVED; empty string
                    Function60c550(paths.Path(i), key, version, "", false);
                }
            }
        }
        Function60c250();
    }
}
