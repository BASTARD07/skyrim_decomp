// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1190500, Bucket1190500, g_globalGranulator33408b0, g_granulator33408c0, g_buckets33408c8, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bucket1190500 {
    void* first;
    void* second;
};

static_assert(sizeof(Bucket1190500) == 0x10, "Bucket1190500 size");

extern void* g_globalGranulator33408b0;        // rva: 0x33408b0
extern void* g_granulator33408c0;              // rva: 0x33408c0
extern Bucket1190500 g_buckets33408c8[0x1000]; // rva: 0x33408c8

void Function1190500();  // compared: 0x1190500
