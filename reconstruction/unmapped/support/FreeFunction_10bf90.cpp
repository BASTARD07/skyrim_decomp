// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10bf90 Function10bf90
// CI hash: 0x10bf90 ?Function10bf90@@YAXPEAUArray10bf90@@@Z
// Adapted bodies: none.
#include "FreeFunction_10bf90.h"

// Release each nonempty value and clear the allocated array.
void Function10bf90(Array10bf90* array)
{
    Entry10bf90* entry = array->entries;
    if (entry) {
        const auto count = array->count;
        if (count) {
            std::size_t remaining = count;
            do {
                if (entry->value)
                    release10bf90(entry->value);
                ++entry;
            } while (--remaining);
        }
        clear10bf90(array);
        array->count = 0;
    }
}
