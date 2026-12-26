// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1295990 Function1295990
// Adapted bodies: none.
#include "FreeFunction_1295990.h"

// Compares a C-string against the three target bytes without embedding a string literal.
static inline bool MatchesTag3_1295990(const char* a_text)
{
    int diff = static_cast<unsigned char>(a_text[0]) - static_cast<unsigned char>(kStr_18e5fa8_0);
    if (diff == 0) {
        diff = static_cast<unsigned char>(a_text[1]) - static_cast<unsigned char>(kStr_18e5fa8_1);
        if (diff == 0) {
            diff = static_cast<unsigned char>(a_text[2]) - static_cast<unsigned char>(kStr_18e5fa8_2);
        }
    }
    return diff == 0;
}

// Populates items for a_target and returns true when at least seven items exist and the first matches.
bool Function1295990(void* a_target)
{
    Array_1295990 items;
    Populate_a70300(a_target, kTag_1ad3e34, &items, true);
    bool match;
    if (items.count.value >= 7) {
        const char* const text = items.data->pString ? items.data->pString : kEmptyString_1b58020;
        match = MatchesTag3_1295990(text);
    } else {
        match = false;
    }
    return match;
}
