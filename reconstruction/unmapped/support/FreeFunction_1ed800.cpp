// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1ed800 Function1ed800
// Adapted bodies: none
#include "FreeFunction_1ed800.h"

#include <intrin.h>

// guess: builds a temporary scrap-heap hash map of valid entries from a_source and passes it to Function1ee0e0.
void Function1ed800(SourceContainer1ed800* a_source, void* a_target)
{
    if (!a_target) {
        return;
    }

    // atomic reference counter increment
    _InterlockedIncrement(&g_counter1ed800);
    if (g_counter1ed800 < 0) {
        g_counter1ed800 = 0;
    }

    if (g_tlsInitState1ed800 != 2) {
        Functioncde810(&g_threadScrapHeap1ed800, &g_tlsInitState1ed800);
    }
    ScrapHeap1ed800* heap = g_threadScrapHeap1ed800.GetScrapHeap(0);

    TempMap1ed800 map(a_source->count, heap);
    for (std::uint32_t i = 0; i < a_source->count; ++i) {
        SourceEntry1ed800* entry = &a_source->entries[i];
        if (entry->key != 0xFFFFFFFF) {
            map.SetAt(entry->key, entry);
        }
    }

    if (map.count != 0) {
        std::uint32_t flag = 0;
        Function1ee0e0(a_target, &map, &flag);
    }

    // atomic reference counter decrement
    _InterlockedDecrement(&g_counter1ed800);
    if (g_counter1ed800 < 0) {
        g_counter1ed800 = 0;
    }
}
