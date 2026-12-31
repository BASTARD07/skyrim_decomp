// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ThreadMemoryTable_17b4fc0, ThreadMemoryEntry_17b4fc0, ThreadMemoryCounts_17b4fc0, ThreadMemoryStorage_17b4fc0, g_sentinel20d2400, key, value, next, unk00, capacity, freeCount, lastFree, sentinel, inlineEntries, entries, g_threadMemoryTable3337af8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One place of the table.
struct ThreadMemoryEntry_17b4fc0
{
    std::uint64_t              key;    // 00
    void*                      value;  // 08, a reference-counted object
    ThreadMemoryEntry_17b4fc0* next;   // 10
};

extern ThreadMemoryEntry_17b4fc0 g_sentinel20d2400;  // data at 0x20d2400, the end of every chain

// The counts of a table, without the entries. A new one has no room yet.
struct ThreadMemoryCounts_17b4fc0
{
    ThreadMemoryCounts_17b4fc0() : capacity(0), freeCount(0), lastFree(0), sentinel(&g_sentinel20d2400) {}

    std::uint32_t              unk00;      // 00
    std::uint32_t              capacity;   // 04
    std::uint32_t              freeCount;  // 08
    std::uint32_t              lastFree;   // 0C
    ThreadMemoryEntry_17b4fc0* sentinel;   // 10
};
static_assert(sizeof(ThreadMemoryCounts_17b4fc0) == 0x18, "ThreadMemoryCounts_17b4fc0 size");

// Room for 128 entries; the pointer is set once the room is in use.
struct ThreadMemoryStorage_17b4fc0
{
    ThreadMemoryStorage_17b4fc0() : entries(nullptr) {}

    ThreadMemoryEntry_17b4fc0  inlineEntries[128];  // 000
    ThreadMemoryEntry_17b4fc0* entries;             // C00
};

// A hash table that holds its entries itself. It has no constructor of its own, only its two
// bases have one; the global is value-initialized, which clears the whole object first.
// guess: the split into two bases. The merged unmapped/support/FreeFunction_10953d0.h views the same global as g_routers3337af8.
class ThreadMemoryTable_17b4fc0 : public ThreadMemoryCounts_17b4fc0, public ThreadMemoryStorage_17b4fc0
{
public:
    ~ThreadMemoryTable_17b4fc0();  // callee at 0x1095950, not compared here
};
static_assert(offsetof(ThreadMemoryTable_17b4fc0, inlineEntries) == 0x18, "inlineEntries offset");
static_assert(offsetof(ThreadMemoryTable_17b4fc0, entries) == 0xC18, "entries offset");
static_assert(sizeof(ThreadMemoryTable_17b4fc0) == 0xC20, "ThreadMemoryTable_17b4fc0 size");

extern ThreadMemoryTable_17b4fc0 g_threadMemoryTable3337af8;
