// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the heap view follows CommonLibSSE-NG; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd996a0 GFxEditTextCharacter::SetCompositionStyles
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d996a0.h"

// Copies the styles into the existing copy, or allocates a new one.
void GFxEditTextCharacter::SetCompositionStyles(const CompositionStyles& source)
{
    if (!compositionStyles) {
        compositionStyles = new (this) CompositionStyles(source);
    } else {
        *compositionStyles = source;
    }
}
