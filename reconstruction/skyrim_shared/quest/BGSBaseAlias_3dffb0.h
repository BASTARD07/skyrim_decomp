// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSBaseAlias::Function3dffb0, BGSBaseAlias, PtrTable3dffb0, PtrTableEntry3dffb0, gPtrTable3dffb0, HashKeyce25f0, key, value, next, unk00, capacity, unk08, sentinel, unk18, entries: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct PtrTableEntry3dffb0
{
    const void* key;
    std::uint32_t value;
    PtrTableEntry3dffb0* next;
};
static_assert(0x18 == sizeof(PtrTableEntry3dffb0), "entry stride");
static_assert(0x08 == offsetof(PtrTableEntry3dffb0, value), "entry value offset");
static_assert(0x10 == offsetof(PtrTableEntry3dffb0, next), "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

// A chained hash table from a pointer key to a stored value.
struct PtrTable3dffb0
{
    std::uint32_t unk00;
    // 04
    std::uint32_t capacity;
    std::uint64_t unk08;
    // 10
    PtrTableEntry3dffb0* sentinel;
    std::uint64_t unk18;
    // 20
    PtrTableEntry3dffb0* entries;
};
static_assert(0x04 == offsetof(PtrTable3dffb0, capacity), "capacity offset");
static_assert(0x10 == offsetof(PtrTable3dffb0, sentinel), "sentinel offset");
static_assert(0x20 == offsetof(PtrTable3dffb0, entries), "entries offset");

extern PtrTable3dffb0 gPtrTable3dffb0;

class BGSBaseAlias
{
public:
    // Looks this object up in the global table; zero when absent.
    std::uint32_t Function3dffb0() const;  // compared: 0x3dffb0
};
