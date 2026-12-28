// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of matched 0x245d60 (unmapped/support/FreeFunction_245d60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function42c840, Pool42c840, Entry42c840, Functioneb1100: GUESS(low)
// unk00, unk08, entries, freeList, freeIndex: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Entry42c840
{
    ~Entry42c840();  // callee at 0x42b220

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08, the part the release call receives
};

static_assert(sizeof(Entry42c840) == 0x10, "Entry42c840 size");

struct Pool42c840
{
    Entry42c840   entries[512];   // 000
    // volatile: operand of _InterlockedCompareExchangePointer, raced by other threads
    void* volatile freeList[512];  // 2000
    // volatile: operand of _InterlockedExchangeAdd, raced by other threads
    volatile long freeIndex;      // 3000
};

static_assert(offsetof(Pool42c840, freeList) == 0x2000, "freeList offset");

static_assert(offsetof(Pool42c840, freeIndex) == 0x3000, "freeIndex offset");

void Functioneb1100(void* a_str);

// nothrow: the exception data of 0x42ab00, a caller, treats this call as one that cannot throw; the spelling is a guess
__declspec(nothrow) void Function42c840(Pool42c840* a_this, Entry42c840* a_entry);
