// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f0080 FreeTopicSubtypeTexts
// CI hash: 0x3f0080 ?FreeTopicSubtypeTexts@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_3f0080.h"

// Delete the text object of every subtype entry that has one.
void FreeTopicSubtypeTexts()
{
    SubtypeEntry* entry = gSubtypeEntries;
    for (std::size_t remaining = kSubtypeEntryCount; remaining != 0; --remaining) {
        delete entry->text;
        ++entry;
    }
}
