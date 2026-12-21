// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1190500 Function1190500
// Adapted bodies: none
#include "FreeFunction_1190500.h"

// Resets the global table head, clears all 4096 bucket pairs, and points the active slot at the head.
void Function1190500()
{
    g_granulator33408c0 = nullptr;
    Bucket1190500* bucket = g_buckets33408c8;
    for (std::size_t remaining = 0x1000; remaining != 0; --remaining) {
        bucket->first = nullptr;
        bucket->second = nullptr;
        ++bucket;
    }
    g_globalGranulator33408b0 = &g_granulator33408c0;
}
