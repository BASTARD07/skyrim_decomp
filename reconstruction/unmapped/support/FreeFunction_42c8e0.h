// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of matched 0x245d60 (unmapped/support/FreeFunction_245d60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function42c8e0, Pool42c8e0, Entry42c8e0, Functioneb1100: GUESS(low)
// unk00, unk08, entries, freeList, freeIndex: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Entry42c8e0
{
    std::uint64_t unk00;  // 00
    void*         unk08;  // 08, the part the release call receives
};

static_assert(sizeof(Entry42c8e0) == 0x10, "Entry42c8e0 size");

struct Pool42c8e0
{
    Entry42c8e0   entries[512];   // 000
    // volatile: operand of _InterlockedCompareExchangePointer, raced by other threads
    void* volatile freeList[512];  // 2000
    // volatile: operand of _InterlockedExchangeAdd, raced by other threads
    volatile long freeIndex;      // 3000
};

static_assert(offsetof(Pool42c8e0, freeList) == 0x2000, "freeList offset");

static_assert(offsetof(Pool42c8e0, freeIndex) == 0x3000, "freeIndex offset");

void Functioneb1100(void* a_str);

void Function42c8e0(Pool42c8e0* a_this, Entry42c8e0* a_entry);
