// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0xce70a0 CompactingStore::Store::QNextBlockIsValid
#include "Store_ce70a0.h"

// 0xce70a0 CompactingStore::Store::QNextBlockIsValid: the next block starts after this block's size; it is valid when
// it lands on the end marker or the helper accepts it.
bool CompactingStore::Store::QNextBlockIsValid(const CompactingStoreBlockHeader* a_block)
{
    std::uintptr_t next = reinterpret_cast<std::uintptr_t>(a_block) +
        (static_cast<std::uint64_t>(a_block->header) & 0xFFFFFFFCull);
    if (next == end)
    {
        return true;
    }
    if (CompactingStoreBlockCheck_ce5fd0(this, next))
    {
        return true;
    }
    return false;
}
