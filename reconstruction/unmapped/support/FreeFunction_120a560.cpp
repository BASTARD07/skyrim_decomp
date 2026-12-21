// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x120a560 Function120a560
// Adapted bodies: none.
#include "FreeFunction_120a560.h"

// Find the entry by address in inline or heap storage, returning -1 on a miss.
int Function120a560(const List120a560* list, const Entry120a560* entry)
{
    for (unsigned i = 0; i < list->count; ++i) {
        const auto* entries = list->mode < 0 ? list->storage.local : list->storage.heap;
        if (&entries[i] == entry)
            return i;
    }
    return -1;
}
