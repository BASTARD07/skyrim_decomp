// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x148f710 Function148f710
// Adapted bodies: none.
#include "FreeFunction_148f710.h"

// Clear active entries and reset the two low status flags.
void Function148f710(Block_148f710* block)
{
    if (block->flags & 1) {
        const unsigned count = Count_148f710(block->metadata);
// NOTE: The block has trailing storage for the reported number of entries.
        for (unsigned i = 0; i < count; ++i)
            block->entries[i].~Entry_148f710();
        block->flags &= ~3u;
    }
}
