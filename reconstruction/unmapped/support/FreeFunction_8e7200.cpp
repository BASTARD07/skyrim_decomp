// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8e7200 Function8e7200
// Adapted bodies: none.
#include "FreeFunction_8e7200.h"

// Reverse the entries by swapping pairs from the ends inward.
void Function8e7200(List_8e7200* list)
{
    if (list->count > 1) {
        Entry_8e7200 scratch;
        for (unsigned left = 0, right = list->count - 1; left < right; ++left, --right) {
            Swap_8e7200(&list->entries[left], &list->entries[right], &scratch, sizeof(scratch));
        }
    }
}
