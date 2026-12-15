// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// IngredientItem, IngredientItem::Function14f0a0, IngredientItem::unk00, IngredientItem::formID: GUESS(low) STANDIN
// PairEntry14f0a0, PairEntry14f0a0::key, PairEntry14f0a0::next, PairTable14f0a0, PairTable14f0a0::unk00, PairTable14f0a0::capacity, PairTable14f0a0::unk08, PairTable14f0a0::sentinel, PairTable14f0a0::unk18, PairTable14f0a0::entries, gPairTable14f0a0, HashKeyce25f0, hashOut: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct PairEntry14f0a0
{
    std::uint64_t key;  // 00
    PairEntry14f0a0* next;  // 08
};
static_assert(sizeof(PairEntry14f0a0) == 0x10, "entry stride");
static_assert(offsetof(PairEntry14f0a0, next) == 0x08, "entry next offset");

// A chained hash table of form-id pairs.
struct PairTable14f0a0
{
    std::uint32_t unk00;  // 00
    std::uint32_t capacity;  // 04
    std::uint64_t unk08;  // 08
    PairEntry14f0a0* sentinel;  // 10
    std::uint64_t unk18;  // 18
    PairEntry14f0a0* entries;  // 20
};
static_assert(offsetof(PairTable14f0a0, capacity) == 0x04, "capacity offset");
static_assert(offsetof(PairTable14f0a0, sentinel) == 0x10, "sentinel offset");
static_assert(offsetof(PairTable14f0a0, entries) == 0x20, "entries offset");

// The global table of form-id pairs.
extern PairTable14f0a0 gPairTable14f0a0;

// Hashes the eight bytes of a pair key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, std::uint64_t key);

class IngredientItem
{
public:
    // Tells whether the pair of this form and the other is in the global pair table.
    bool Function14f0a0(const IngredientItem* a_other) const;  // compared: 0x14f0a0

    std::uint8_t unk00[0x14];  // 00
    std::uint32_t formID;  // 14
};
static_assert(offsetof(IngredientItem, formID) == 0x14, "formID offset");
