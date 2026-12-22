// Source exposure: mixed (the pinned image listing; bsscript/BSTScatterTableBase_9bb380.h, which draws on CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10e1c20 Function10e1c20
// CI hash: 0x10e1c20 ?Function10e1c20@@YAXPEAUPoolSource10e1c20@@PEAXH@Z
// Adapted bodies: none.
#include "FreeFunction_10e1c20.h"

#include "bsscript/BSTScatterTableBase_9bb380.h"

// Gives a block back: blocks inside the source's own range go to its pool, every other block to the engine heap.
void Function10e1c20(PoolSource10e1c20* a_self, void* a_ptr, std::int32_t a_size)
{
    if (a_ptr >= a_self->rangeBegin && a_ptr < a_self->rangeEnd) {
        return Callee10e3ab0(a_self, a_ptr, a_size);
    }
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    g_memoryManager.Free(a_ptr, true);
}