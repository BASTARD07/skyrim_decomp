// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESTopicInfo::Function3f2930, TESTopicInfo, PtrTable3f2930, PtrTableEntry3f2930, gPtrTable3f2930, HashKeyce25f0, key, value, next, unk00, capacity, unk08, sentinel, unk18, entries: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct PtrTableEntry3f2930
{
    const void* key;
    void* value;
    PtrTableEntry3f2930* next;
};
static_assert(0x18 == sizeof(PtrTableEntry3f2930), "entry stride");
static_assert(0x08 == offsetof(PtrTableEntry3f2930, value), "entry value offset");
static_assert(0x10 == offsetof(PtrTableEntry3f2930, next), "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

// A chained hash table from a pointer key to a stored value.
struct PtrTable3f2930
{
    std::uint32_t unk00;
    // 04
    std::uint32_t capacity;
    std::uint64_t unk08;
    // 10
    PtrTableEntry3f2930* sentinel;
    std::uint64_t unk18;
    // 20
    PtrTableEntry3f2930* entries;
};
static_assert(0x04 == offsetof(PtrTable3f2930, capacity), "capacity offset");
static_assert(0x10 == offsetof(PtrTable3f2930, sentinel), "sentinel offset");
static_assert(0x20 == offsetof(PtrTable3f2930, entries), "entries offset");

extern PtrTable3f2930 gPtrTable3f2930;

class TESTopicInfo
{
public:
    // Looks this object up in the global table; zero when absent.
    void* Function3f2930() const;  // compared: 0x3f2930
};
