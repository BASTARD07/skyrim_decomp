// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h, names of the 2013 linker map, community declarations, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there; bscore/ThreadScrapBlock_3280e0.h and FreeFunction_9924d0.h, labelled there).
// Code origin: written from the pinned image listing; the body follows FreeFunction_5bdd80.h of this project, which has the same steps
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: ReplaceBracketTags949980, after ReplaceTagsWithText in FreeFunction_5bdd80.h of this project, without the modifier and with one fixed tag; the string's bodies stand in bscore/BSString_5bdd80.h and are credited there
// 0x949980 ReplaceBracketTags949980
// CI hash: 0x949980 ?ReplaceBracketTags949980@@YAXAEAVBSString@@@Z
// ThreadScrapBlock, Allocate, Deallocate: from bscore/ThreadScrapBlock_3280e0.h, labelled there
// Function9924d0: from FreeFunction_9924d0.h, labelled there
// kBracketStart, kBracketEnd, kTextSign, size, copy, position, start, end, value: GUESS(low)
#include "FreeFunction_949980.h"

#include <cstdint>
#include <string.h>

#include "../../bscore/ThreadScrapBlock_3280e0.h"
#include "FreeFunction_9924d0.h"

// The signs of a tag: its two ends, and what stands before its text.
constexpr char kBracketStart = '[';
constexpr char kBracketEnd = ']';
constexpr char kTextSign = '=';

// Replaces the tags in square brackets. The text of the tag that is named at 0x1978580 takes the tag's place if Function9924d0 returns true;
// every other tag is left out.
void ReplaceBracketTags949980(BSString& a_text)
{
    if (strchr(a_text.c_str(), kBracketStart)) {
        // The text is written anew from a copy, and the tags are cut up in the copy.
        const std::uint32_t size = a_text.GetLength() + 1;
        char* const         copy = static_cast<char*>(ThreadScrapBlock::Allocate(size, 8));
        strcpy_s(copy, size, a_text.c_str());
        // literal: OBSERVED; empty string
        a_text.Set("");
        char* position = copy;
        for (char* start = strchr(position, kBracketStart); start; start = strchr(position, kBracketStart)) {
            char* const end = strchr(start, kBracketEnd);
            if (end) {
                *end = 0;
                // NOTE: original tests that the equals sign stands before the end, although the zero there already ends the search.
                char* value = strchr(start, kTextSign);
                if (value && value > end) {
                    value = nullptr;
                }
                if (value) {
                    *value++ = 0;
                }
                *start = 0;
                a_text += position;
                if (_stricmp(start + 1, g_text1978580) == 0 && Function9924d0()) {
                    a_text += value;
                }
                position = end + 1;
            } else {
                // A bracket that is never closed stays in the text.
                *start = 0;
                a_text += position;
                // literal: OBSERVED; length folded
                a_text += "[";
                position = start + 1;
            }
        }
        a_text += position;
        ThreadScrapBlock::Deallocate(copy);
    }
}
