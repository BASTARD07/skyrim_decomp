// Source exposure: mixed (the pinned image listing; through MemoryContextImpl_d7d810.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing; the included header declares the heap after CommonLibSSE-NG.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1187370 Owner1187370::~Owner1187370
// CI hash: 0x1187370 ??1Owner1187370@@QEAA@XZ
// Adapted bodies: none.
#include "Owner1187370_1187370.h"

// Destroys the elements from the last to the first, then returns the storage to the global heap.
Owner1187370::~Owner1187370()
{
    ElementPtr1187370* last = data + (count - 1);
    for (std::uint64_t remaining = count; remaining != 0; --remaining) {
        last->~ElementPtr1187370();
        --last;
    }
    g_globalHeap3275ae0->Free(data);
}
