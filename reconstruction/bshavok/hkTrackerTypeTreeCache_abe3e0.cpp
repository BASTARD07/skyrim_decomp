// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkTrackerTypeTreeCache_abe3e0::NewText.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xabe3e0 hkTrackerTypeTreeCache_abe3e0::NewText
// CI hash: 0xabe3e0 ?NewText@hkTrackerTypeTreeCache_abe3e0@@QEAAPEBDPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_c_o2.cpp:446
// Adapted bodies: hkTrackerTypeTreeCache_abe3e0::NewText.
#include "hkTrackerTypeTreeCache_abe3e0.h"

// Returns the copy that is already stored, or stores one.
const char* hkTrackerTypeTreeCache_abe3e0::NewText(const char* a_text)
{
    hkStorageStringMap_abe3e0::Position position = textMap.FindKey(a_text);
    if (textMap.IsValid(position)) {
        return textMap.GetKey(position);
    }
    return textMap.InsertText(a_text, 1);
}
