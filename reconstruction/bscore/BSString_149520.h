// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h and skyrim/magic/ActiveEffect_5bcc20.h, names of the 2013 linker map, community declarations, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none here; CopyText is that of bscore/BSString_5bdd80.h, credited there
// BSString, Assign, EndBlockAt, CopyText, End, text, length, a_text, a_maxLength, a_length: from skyrim/magic/ActiveEffect_5bcc20.h, labelled there
// ClampLength5bdd80: from bscore/BSString_5bdd80.h, labelled there
#pragma once

#include <cstdint>

#include "../skyrim/magic/ActiveEffect_5bcc20.h"
#include "BSString_5bdd80.h"

// Ends the text in the block after a_length characters and notes the length, as EndAt does.
// NOTE: original writes to the block itself here, while EndAt gets it from GetBuffer, which looks first whether there is one.
// guess: the string has two members that copy a text, and only Set goes through the accessor. The result is the same, because CopyText
// ends a text only when there is a block.
inline void BSString::EndBlockAt(std::uint32_t a_length)
{
    text[a_length] = 0;
    length = ClampLength5bdd80(a_length);
}

// Copies a text as CopyText does and ends it with EndBlockAt.
inline bool BSString::Assign(const char* a_text, std::uint32_t a_maxLength)
{
    return CopyText<&BSString::EndBlockAt>(a_text, a_maxLength);
}
