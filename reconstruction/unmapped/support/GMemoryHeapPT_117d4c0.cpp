// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: none
// 0x117d4c0 GMemoryHeapPT_117d4c0::GetStats
// CI hash: 0x117d4c0 ?GetStats@GMemoryHeapPT_117d4c0@@QEAA_NXZ
#include "GMemoryHeapPT_117d4c0.h"

bool GMemoryHeapPT_117d4c0::GetStats()
{
    const HeapLock117d4c0 guard(&lock);
    engine->Function1193f30();
    engine->Function1194080();
    HeapStats117d4c0 stats;
    engine->Function1193f40(&stats);
    stats.unk08 += unk18;
    for (GMemoryHeapPT_117d4c0* heap = children.First(); !children.IsNull(heap); heap = heap->next) {
        if (!(heap->flags & kUserDebug)) {
            heap->Unk_15();
        }
    }
    return true;
}
