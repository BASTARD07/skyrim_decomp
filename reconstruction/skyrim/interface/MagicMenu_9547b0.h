// Source exposure: mixed (sibling sources, for resemblance only; community headers; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray: from bscore/BSTSmallArray_7dd8c0.h; IMenu, GFxValue, FxResponseArgsList, FxDelegate: from skyrim/interface/IMenu_945050.h; labelled there
// MagicMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view on the shared menu base, which the merged views of the class do not have
// MagicMenu::RestoreIndices, g_restoreIndicesName1978300, g_savedIndex32580d0, g_savedIndices20bb138: GUESS(low); after the function of the movie that is called
#pragma once

#include <cstdint>

#include "bscore/BSTSmallArray_7dd8c0.h"
#include "skyrim/interface/IMenu_945050.h"

extern const char g_restoreIndicesName1978300[];  // rva: 0x1978300

// guess: where the lists of the menu stood when it was last closed.
extern std::int32_t                    g_savedIndex32580d0;    // data at 0x32580d0
extern BSTSmallArray<std::int32_t, 10> g_savedIndices20bb138;  // data at 0x20bb138

// Partial view: the magic menu.
class MagicMenu : public IMenu
{
public:
    void RestoreIndices();  // compared: 0x9547b0
};
