// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSRefAlias::Function2fb870, BGSRefAlias, PtrTable2fb870, PtrTableEntry2fb870, gPtrTable2fb870, HashKeyce25f0, key, value, next, unk00, capacity, unk08, sentinel, unk18, entries: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct PtrTableEntry2fb870
{
    const void* key;
    void* value;
    PtrTableEntry2fb870* next;
};
static_assert(0x18 == sizeof(PtrTableEntry2fb870), "entry stride");
static_assert(0x08 == offsetof(PtrTableEntry2fb870, value), "entry value offset");
static_assert(0x10 == offsetof(PtrTableEntry2fb870, next), "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

// A chained hash table from a pointer key to a stored value.
struct PtrTable2fb870
{
    std::uint32_t unk00;
    // 04
    std::uint32_t capacity;
    std::uint64_t unk08;
    // 10
    PtrTableEntry2fb870* sentinel;
    std::uint64_t unk18;
    // 20
    PtrTableEntry2fb870* entries;
};
static_assert(0x04 == offsetof(PtrTable2fb870, capacity), "capacity offset");
static_assert(0x10 == offsetof(PtrTable2fb870, sentinel), "sentinel offset");
static_assert(0x20 == offsetof(PtrTable2fb870, entries), "entries offset");

extern PtrTable2fb870 gPtrTable2fb870;

class BGSRefAlias
{
public:
    // Looks this object up in the global table; zero when absent.
    void* Function2fb870() const;  // compared: 0x2fb870
};
