// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb2320 FreeFunction_eb2320::Release
// CI hash: 0xeb2320 ?Release@FreeFunction_eb2320@@YAXPEAUCountedBlock_eb2320@@@Z
// Adapted bodies: none
#include "FreeFunction_eb2320.h"

// Gives the block back to the process heap.
void FreeFunction_eb2320::Release(CountedBlock_eb2320* a_block)
{
    // guess: what is left of a check of the counter; the value is read and not used.
    a_block->refCount;
    MemoryManager::Instance().Deallocate(a_block, false);
}
