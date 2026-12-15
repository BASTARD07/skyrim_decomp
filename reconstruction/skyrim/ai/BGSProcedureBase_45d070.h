// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureBase, BGSProcedureBase::Function45d070, BGSProcedureBase::unk00, BGSProcedureBase::capacity, BGSProcedureBase::unk10, BGSProcedureBase::sentinel, BGSProcedureBase::unk20, BGSProcedureBase::entries: GUESS(low)
// HashEntry45d070, HashEntry45d070::key, HashEntry45d070::value, HashEntry45d070::next, HashKeyce25f0, hashOut: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct HashEntry45d070
{
    const void* key;  // 00
    void* value;  // 08
    HashEntry45d070* next;  // 10
};
static_assert(sizeof(HashEntry45d070) == 0x18, "entry stride");
static_assert(offsetof(HashEntry45d070, value) == 0x08, "entry value offset");
static_assert(offsetof(HashEntry45d070, next) == 0x10, "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

class BGSProcedureBase
{
public:
    // Looks the key up in this object's chained hash table; null when absent.
    void* Function45d070(const void* const& a_key);  // compared: 0x45d070

    std::uint8_t unk00[0xC];  // 00
    std::uint32_t capacity;  // 0C
    std::uint8_t unk10[0x8];  // 10
    HashEntry45d070* sentinel;  // 18
    std::uint8_t unk20[0x1800];  // 20
    HashEntry45d070* entries;  // 1820
};
static_assert(offsetof(BGSProcedureBase, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(BGSProcedureBase, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(BGSProcedureBase, entries) == 0x1820, "entries offset");
