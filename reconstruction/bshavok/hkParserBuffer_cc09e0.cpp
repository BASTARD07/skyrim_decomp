// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkParserBuffer_cc09e0::match.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// @CI
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_1_o2.cpp:921
// Adapted bodies: hkParserBuffer_cc09e0::match.
#include "hkParserBuffer_cc09e0.h"

// Fills the buffer if it is short, then compares.
hkBool_cc09e0 hkParserBuffer_cc09e0::match(const char* a_text, int a_length)
{
    if (requirePostSize(a_length) < a_length)
        return false;
    return Functionaa5920(position, a_text, a_length) == 0;
}
