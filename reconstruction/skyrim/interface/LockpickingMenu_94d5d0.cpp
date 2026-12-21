// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94d5d0 LockpickingMenu::Function94d5d0
// Adapted bodies: none
#include "LockpickingMenu_94d5d0.h"

// Fetch the topmost menu movie, record whether it is this menu's own
// movie subobject, and release the fetched reference on scope exit.
std::uint32_t LockpickingMenu::Function94d5d0()
{
    GPtr<GFxMovieView> topMenu;
    g_uiManager219e5c0->GetTopMostMenu(&topMenu, 6);
    flagE2 = topMenu._ptr == reinterpret_cast<GFxMovieView*>(reinterpret_cast<char*>(this) - 0x40);
    return 0;
}
