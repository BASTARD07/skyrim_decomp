// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSAIWorldLocation, BGSAIWorldLocation::Function461a70, BGSAIWorldLocation::unk00, BGSAIWorldLocation::capacity, BGSAIWorldLocation::unk10, BGSAIWorldLocation::sentinel, BGSAIWorldLocation::unk20, BGSAIWorldLocation::entries: GUESS(low)
// HashEntry461a70, HashEntry461a70::key, HashEntry461a70::value, HashEntry461a70::next, HashKeyce25f0, hashOut: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct HashEntry461a70
{
    const void* key;  // 00
    void* value;  // 08
    HashEntry461a70* next;  // 10
};
static_assert(sizeof(HashEntry461a70) == 0x18, "entry stride");
static_assert(offsetof(HashEntry461a70, value) == 0x08, "entry value offset");
static_assert(offsetof(HashEntry461a70, next) == 0x10, "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

class BGSAIWorldLocation
{
public:
    // Looks the key up in this object's chained hash table; null when absent.
    void* Function461a70(const void* const& a_key);  // compared: 0x461a70

    std::uint8_t unk00[0xC];  // 00
    std::uint32_t capacity;  // 0C
    std::uint8_t unk10[0x8];  // 10
    HashEntry461a70* sentinel;  // 18
    std::uint8_t unk20[0x180];  // 20
    HashEntry461a70* entries;  // 1A0
};
static_assert(offsetof(BGSAIWorldLocation, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(BGSAIWorldLocation, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(BGSAIWorldLocation, entries) == 0x1A0, "entries offset");
