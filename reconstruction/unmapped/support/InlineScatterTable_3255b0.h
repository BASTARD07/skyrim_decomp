// Source exposure: mixed (sibling game-code names, through bscore/GrowingScatterTable_3255b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the growth step is the one of 0x294ce0 (bssystem/Function_294ce0.cpp) with the entry storage inside the table.
// SPDX-License-Identifier: CC0-1.0
// InlineScatterTable, InlineTableTraits, InlineTableBase, Value3255b0, Value32cac0, Value4e09a0, Value4e20a0, Value4e2d70, Value4e3640, Value4f3bd0, Value6c1f70, Value73de90, Value792f10, Value7a6ed0, Value80dd40, Value11dcc00, T, N: GUESS(low)
// GrowingScatterTable, InlineScatterStorage, Grow: from bscore/GrowingScatterTable_3255b0.h, labelled there
// BSTScatterTableTraits, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared through the included header
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
#pragma once

#include <cstdint>

#include "../../bscore/GrowingScatterTable_3255b0.h"

// The parameters of a table from a 32-bit key to a pointer that starts with N entries.
template <class T, unsigned int N>
using InlineTableTraits = BSTScatterTableTraits<std::uint32_t, T*, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy<std::uint32_t>, void, N>;

// The growing table with N entries of storage inside itself.
template <class T, unsigned int N>
using InlineTableBase = GrowingScatterTable<InlineTableTraits<T, N>, InlineScatterStorage<typename InlineTableTraits<T, N>::EntryType, N>>;

// A table from a 32-bit key to a pointer whose N entries are stored inside the table object.
template <class T, unsigned int N>
class InlineScatterTable : public InlineTableBase<T, N>
{
};

// The value types of the compared tables; only pointers to them are stored, and the pointer type itself is a guess.
struct Value3255b0;
struct Value32cac0;
struct Value4e09a0;
struct Value4e20a0;
struct Value4e2d70;
struct Value4e3640;
struct Value4f3bd0;
struct Value6c1f70;
struct Value73de90;
struct Value792f10;
struct Value7a6ed0;
struct Value80dd40;
struct Value11dcc00;
