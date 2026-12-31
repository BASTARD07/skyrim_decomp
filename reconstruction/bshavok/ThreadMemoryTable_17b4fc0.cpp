// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xed100 g_threadMemoryTable3337af8 (initializer)
// CI hash: 0xed100 ??__Eg_threadMemoryTable3337af8@@YAXXZ
// 0x17b4fc0 g_threadMemoryTable3337af8 (teardown)
// CI hash: 0x17b4fc0 ??__Fg_threadMemoryTable3337af8@@YAXXZ
// Adapted bodies: none.
#include "ThreadMemoryTable_17b4fc0.h"

// guess: the memory of each thread by its key; 0x10953d0 looks one up under a lock.
ThreadMemoryTable_17b4fc0 g_threadMemoryTable3337af8 = ThreadMemoryTable_17b4fc0();
