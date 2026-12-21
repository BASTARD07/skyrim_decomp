// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xe774e0 Functione774e0
// Adapted bodies: none
#include "FreeFunction_e774e0.h"

// guess: Return true if any range entry in the list overlaps the interval [selectStart, selectEnd).
bool Functione774e0(const HighlightRangeList* list, std::uint64_t selectStart, std::uint64_t selectEnd)
{
    const std::uint64_t count = list->count;
    for (std::uint64_t i = 0; i < count; ++i)
    {
        const HighlightRangeEntry* entry = &list->data[i];
        const std::uint64_t entryStart = entry->startPos;
        if ((selectStart >= entryStart && selectStart < entryStart + entry->length) ||
            (entryStart >= selectStart && entryStart < selectEnd))
        {
            return true;
        }
    }
    return false;
}
