// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSRefAlias::Function6db560, BGSRefAlias, PtrTable6db560, PtrTableEntry6db560, gPtrTable6db560, HashKeyce25f0, key, value, next, unk00, capacity, unk08, sentinel, unk18, entries: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct PtrTableEntry6db560
{
    const void* key;
    void* value;
    PtrTableEntry6db560* next;
};
static_assert(0x18 == sizeof(PtrTableEntry6db560), "entry stride");
static_assert(0x08 == offsetof(PtrTableEntry6db560, value), "entry value offset");
static_assert(0x10 == offsetof(PtrTableEntry6db560, next), "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

// A chained hash table from a pointer key to a stored value.
struct PtrTable6db560
{
    std::uint32_t unk00;
    // 04
    std::uint32_t capacity;
    std::uint64_t unk08;
    // 10
    PtrTableEntry6db560* sentinel;
    std::uint64_t unk18;
    // 20
    PtrTableEntry6db560* entries;
};
static_assert(0x04 == offsetof(PtrTable6db560, capacity), "capacity offset");
static_assert(0x10 == offsetof(PtrTable6db560, sentinel), "sentinel offset");
static_assert(0x20 == offsetof(PtrTable6db560, entries), "entries offset");

extern PtrTable6db560 gPtrTable6db560;

class BGSRefAlias
{
public:
    // Looks this object up in the global table; zero when absent.
    void* Function6db560() const;  // compared: 0x6db560
};
