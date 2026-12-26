// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CharInsert_a78a60.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa78a60 CharInsert_a78a60
// CI hash: 0xa78a60 ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141482630.cpp:1
// Adapted bodies: CharInsert_a78a60.
#include "FreeFunction_a78a60.h"

// CharInsert_a78a60: GUESS(low); the standard header's own insertion of one character into a narrow stream.
template std::basic_ostream<char, std::char_traits<char>>& std::operator<<<std::char_traits<char>>(std::basic_ostream<char, std::char_traits<char>>&, char);
