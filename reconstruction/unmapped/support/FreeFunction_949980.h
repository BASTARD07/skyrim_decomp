// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h and skyrim/magic/ActiveEffect_5bcc20.h, names of the 2013 linker map, community declarations, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there).
// Code origin: written from the pinned image listing; the body follows FreeFunction_5bdd80.h of this project, which has the same steps
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReplaceBracketTags949980, after ReplaceTagsWithText in FreeFunction_5bdd80.h of this project, without the modifier and with one fixed tag; the string's bodies stand in bscore/BSString_5bdd80.h and are credited there
// BSString, Set, GetLength, c_str: from skyrim/magic/ActiveEffect_5bcc20.h, labelled there
// ReplaceBracketTags949980, CutBefore949980, g_text1978580, a_text, a_character, a_end, place: GUESS(low)
#pragma once

#include <string.h>

#include "../../bscore/BSString_5bdd80.h"
#include "../../skyrim/magic/ActiveEffect_5bcc20.h"

extern const char g_text1978580[];  // data at 0x1978580

// Cuts a text in two at a character in front of a place and gives the second part, null when there is none. A sign that stands behind the
// end of a tag belongs to the text that follows, so it does not count.
inline char* CutBefore949980(char* a_text, char a_character, const char* a_end)
{
    char* place = strchr(a_text, a_character);
    if (place) {
        // NOTE: original tests the place against the end of the tag, although the text already ends there.
        // RULE-EXCEPTION: R17, the original has this test and its branch, here and in the tags in angle brackets.
        if (place > a_end) {
            place = nullptr;
        } else {
            *place++ = 0;
        }
    }
    return place;
}

// Replaces the tags in square brackets. A tag is a name that can be followed by an equals sign and a text.
void ReplaceBracketTags949980(BSString& a_text);  // compared: 0x949980
