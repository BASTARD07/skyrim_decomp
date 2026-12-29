// Source exposure: mixed (the pinned image listing; through bscore/BSString_5bdd80.h and skyrim/magic/ActiveEffect_5bcc20.h, names of the 2013 linker map, community declarations, a sibling scope class, sibling symbol-file names and a sibling body named there, labelled there).
// Code origin: written from the pinned image listing; the body follows BSString::Set in bscore/BSString_5bdd80.h of this project
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSString::Assign, after BSString::Set in bscore/BSString_5bdd80.h of this project
// BSString, BSString::Assign: from skyrim/magic/ActiveEffect_5bcc20.h, labelled there
// Smaller5bdd80, ClampLength5bdd80, AllocateBlock5bdd80, BufferRelease_5865d0, Function10c1d0, Function10c240: from bscore/BSString_5bdd80.h, labelled there
// a_text, a_maxLength, count, limit, size, old, release: GUESS(low)
#pragma once

#include <cstdint>
#include <string.h>

#include "../skyrim/magic/ActiveEffect_5bcc20.h"
#include "BSString_5bdd80.h"

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one; a_maxLength
// limits the number of characters when it is not zero. Returns whether the number of characters to copy is not zero.
// NOTE: original does here what Set does, but ends the text with the length first and the block after it; in Set it is the other way round.
// BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around, so that the result is true.
// BUG: original does not handle an a_maxLength of 0xFFFFFFFF: size wraps around to zero, and count to 0xFFFFFFFF.
inline bool BSString::Assign(const char* a_text, std::uint32_t a_maxLength)
{
    std::uint32_t       count = a_text ? static_cast<std::uint32_t>(strlen(a_text)) : 0;
    const std::uint32_t limit = a_maxLength ? a_maxLength : count;
    std::uint32_t       size = limit + 1;
    char* const         old = text;
    if (size > capacity) {
        capacity = ClampLength5bdd80(AllocateBlock5bdd80(size, text));
        size = Smaller5bdd80<std::uint32_t>(capacity, size);
    }
    if (size <= count) {
        count = size - 1;
    }
    if (text) {
        if (a_text) {
            if (capacity >= 1) {  // false when the noted size is zero, although there is a block
                // Function10c1d0 is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to Function10c240.
                if (text > a_text && text <= a_text + count) {
                    Function10c1d0(text, capacity, a_text, count);
                } else if (text != a_text) {
                    Function10c240(text, capacity, a_text, count);
                }
                text[count] = 0;
                length = ClampLength5bdd80(count);
            } else {
                length = 0;
            }
        } else if (size) {  // zero only when a_maxLength is 0xFFFFFFFF and the sum above wrapped around
            text[0] = 0;
            length = 0;
        } else {
            text = nullptr;
            length = 0;
            capacity = 0;
        }
        if (old != text && old) {
            // NOTE: original gives the old block back through a scope object, as the merged string of 0x5865d0 does.
            const BufferRelease_5865d0 release(old);
        }
    }
    return count != 0;
}
