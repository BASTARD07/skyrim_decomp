// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3c9eb0 Function3c9eb0
// CI hash: 0x3c9eb0 ?Function3c9eb0@@YAHPEBUList3c9eb0@@PEAURange3c9eb0@@@Z
// Adapted bodies: none.
// it, end, entry, score: GUESS(low)

#include "FreeFunction_3c9eb0.h"

// Track the highest and lowest scores among nonempty entries.
int Function3c9eb0(const List3c9eb0* list, Range3c9eb0* range)
{
    if (list->count) {
        auto it = list->entries;
        auto end = it + list->count;
        // NOTE: original tests for the end here again, although a nonzero count was tested just above.
        if (it == end) {
            return 1;
        }
        do {
            auto entry = *it;
            if (entry) {
                int score = Score3c9eb0(Read3c9eb0(entry));
                if (score > range->maximum) {
                    range->maximum = score;
                    range->highest = entry;
                }
                if (score < range->minimum) {
                    range->minimum = score;
                    range->lowest = entry;
                }
            }
            ++it;
        } while (it != end);
    }
    return 1;
}
