// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FindTrimmedStringBounds_ce7820.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce7820 FindTrimmedStringBounds_ce7820
// CI hash: 0xce7820 ?FindTrimmedStringBounds_ce7820@@YA_NPEBDPEA_K1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_3_o2.cpp:521
// Adapted bodies: FindTrimmedStringBounds_ce7820.
#include "FreeFunction_ce7820.h"

#include <cstring>

// Finds the first and the last character that is not white space. Returns false when there is none.
bool FindTrimmedStringBounds_ce7820(const char* a_text, std::size_t* a_first, std::size_t* a_last)
{
    bool found = false;
    if (a_text) {
        const std::size_t length = std::strlen(a_text);
        std::size_t end = 0;
        std::size_t begin = length;
        for (std::size_t index = 0; index < length; ++index) {
            switch (a_text[index]) {
            case '\t':
            case '\n':
            case '\r':
            case ' ':
                break;
            default:
                begin = begin < index ? begin : index;
                end = end > index ? end : index;
                break;
            }
        }
        if (begin <= end && begin < length) {
            *a_first = begin;
            *a_last = end;
            found = true;
        }
    }
    return found;
}
