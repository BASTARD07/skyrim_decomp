// Source exposure: mixed (the pinned image listing; through MemoryContextImpl_d7d810.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x1187370 (unmapped/support/Owner1187370_1187370): source copied, the class names replaced.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1187470 Owner1187470::~Owner1187470
// CI hash: 0x1187470 ??1Owner1187470@@QEAA@XZ
// Adapted bodies: none.
#include "Owner1187470_1187470.h"

// Destroys the elements from the last to the first, then returns the storage to the global heap.
Owner1187470::~Owner1187470()
{
    ElementPtr1187470* last = data + (count - 1);
    for (std::uint64_t remaining = count; remaining != 0; --remaining) {
        last->~ElementPtr1187470();
        --last;
    }
    g_globalHeap3275ae0->Free(data);
}
