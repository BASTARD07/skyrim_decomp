// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkParserBuffer_cc0960::MatchAndConsume.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcc0960 hkParserBuffer_cc0960::MatchAndConsume
// CI hash: 0xcc0960 ?MatchAndConsume@hkParserBuffer_cc0960@@QEAA?AVhkBool_cc0960@@PEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_1_o2.cpp:875
// Adapted bodies: hkParserBuffer_cc0960::MatchAndConsume.
#include "hkParserBuffer_cc0960.h"

// Steps over a_text when the buffer starts with it.
hkBool_cc0960 hkParserBuffer_cc0960::MatchAndConsume(const char* a_text)
{
    int length = StringLength_cc0960(a_text);
    if (Match(a_text, length)) {
        Advance(length);
        return true;
    }
    return false;
}
