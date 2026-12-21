// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92c4a0 FaderMenu::~FaderMenu
// Adapted bodies: none
#include "IMenu_92c4a0.h"

// The only owned member is the fader reference; releasing it may destroy it.
FaderMenu::~FaderMenu()
{
    FaderRef* p = fader;
    if (p) {
        p->DecRefCount();
    }
}
