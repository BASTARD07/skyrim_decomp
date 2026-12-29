// Source exposure: mixed (community headers through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xeb2320 FreeBlock_eb2320
// Adapted bodies: none
#include "FreeFunction_eb2320.h"

// Ends a block and gives its memory back.
void FreeBlock_eb2320(CountedBlock_eb2320* a_block)
{
    a_block->~CountedBlock_eb2320();
    MemoryManager::Instance().Deallocate(a_block, false);
}
