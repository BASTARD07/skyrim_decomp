// Source exposure: mixed (the matched 0x1d0970 and 0x9bb380 were reconstructed from the pinned image listing; names from the 2013 linker map symbol file through the included header of 0x9bb380; for this instance only automated local comparisons with the pinned build, no listing read).
// Code origin: generated from the matched 0x1d0970 (bsscript/Key1d0970), itself a twin of the matched 0x9bb380 (bsscript/BSTScatterTableBase_9bb380.cpp): a tool copied its source with placeholder names and set the key and value sizes from operand differences it found in an automated local shape comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable: SYMBOLS(tesv-2013-map); names of the matched twin 0x9bb380, carried over to this instance of the same template
// ReleaseEntries, Entry, entries, EnsureInit, Free, g_memoryManager, g_memoryManagerState, MemoryManagerReady: GUESS(low); as labelled in the included header
// Key29c9a0, Value29c9a0, DestroyEntry29c9a0, raw, key, value: GUESS(low) STANDIN; placeholder names, the key, value and visitor of this instance are unidentified
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"

struct Key29c9a0
{
    std::uint8_t raw[4];
};

struct Value29c9a0
{
    std::uint8_t raw[12];
};

// The per-type visitor the target calls for each occupied entry.
void DestroyEntry29c9a0(const Key29c9a0& key, const Value29c9a0& value) noexcept;

template <> void BSTScatterTableBase<Key29c9a0, Value29c9a0>::ReleaseEntries();

static_assert(sizeof(BSTScatterTableBase<Key29c9a0, Value29c9a0>::Entry) == 24, "entry stride");
