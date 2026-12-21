// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe2e8b0 GFxFontLib::ctor
// Adapted bodies: none
#include "GFxFontLib_e2e8b0.h"

// Constructs a font library state object and allocates its zero-initialized implementation on the global heap.
GFxFontLib::GFxFontLib()
    : GFxState(State_FontLib)
{
    pImpl = new GFxFontLibImpl();
}
