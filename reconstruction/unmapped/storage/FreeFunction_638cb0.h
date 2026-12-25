// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FlushBucket_638cb0, first, second, pending, count, flushed, total, entries, entry, slot, remaining, key: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PendingEntry_638cb0, PendingBucket_638cb0, FlushEntry_638cb0, unknown00, unknown08, unknown18, unknown20, a_buckets, a_bucket, a_key, a_first, a_second: GUESS(low); the entries of a bucket that still have to be handled
#pragma once

#include <cstdint>

// An entry: what it is handled with and whether that still has to be done.
struct PendingEntry_638cb0 {
    void* first;    // 00
    void* second;   // 08
    void* pending;  // 10
};

// A bucket of entries.
struct PendingBucket_638cb0 {
    std::uint64_t unknown00;       // 00
    std::uint32_t unknown08;       // 08
    std::uint32_t count;           // 0C
    std::uint32_t flushed;         // 10
    std::uint32_t total;           // 14
    std::uint64_t unknown18;       // 18
    std::uint64_t unknown20;       // 20
    PendingEntry_638cb0* entries;  // 28
};

void FlushEntry_638cb0(const int& a_key, void* a_first, void* a_second);  // callee at 0x638fe0

void FlushBucket_638cb0(PendingBucket_638cb0* a_buckets, int a_bucket);  // compared: 0x638cb0
