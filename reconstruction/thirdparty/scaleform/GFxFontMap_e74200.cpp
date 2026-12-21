// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe74200 GFxFontMap::ctor
// Adapted bodies: none
#include "GFxFontMap_e74200.h"

// Initialize font map state and obtain its zero-initialized data holder from the global heap.
GFxFontMap::GFxFontMap()
    : GFxState(StateType::kFontMap)
{
    FontMapData* holder = static_cast<FontMapData*>(gGlobalHeap->Alloc(sizeof(FontMapData), nullptr));
    if (holder)
    {
        holder->unk00 = nullptr;
        data = holder;
    }
    else
    {
        data = nullptr;
    }
}
