// Source exposure: mixed (sibling game-code names, through the included header; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the growth step is the template of ../bscore/GrowingScatterTable_3255b0.h.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_294ce0, Entry294ce0, ScatterTable294ce0, Traits294ce0: GUESS(low)
// BSTScatterTableTraits, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared through the included header
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// GrowingScatterTable, HeapScatterStorage, Grow: from ../bscore/GrowingScatterTable_3255b0.h, labelled there
#pragma once
#include <cstdint>

#include "../bscore/GrowingScatterTable_3255b0.h"

// The parameters of a table from a 32-bit key to a 64-bit value that starts with 8 entries.
using Traits294ce0 = BSTScatterTableTraits<std::uint32_t, std::uint64_t, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy<std::uint32_t>, void, 8>;
using Entry294ce0 = Traits294ce0::EntryType;

static_assert(sizeof(Entry294ce0) == 0x18, "Entry294ce0 size");

// The same table with its entries on a heap.
using ScatterTable294ce0 = GrowingScatterTable<Traits294ce0, HeapScatterStorage<Entry294ce0>>;

// The class of the table that 0x294ce0 grows.
class Function_294ce0 : public ScatterTable294ce0
{
};

static_assert(sizeof(Function_294ce0) == 0x28, "Function_294ce0 size");
