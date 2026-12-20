// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockpickingMenu, LockpickingMenu::Function94d5d0, IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr, GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetTopMostMenu, UIManager, g_uiManager219e5c0, flagE2, unk30, unkE3: GUESS(low); stand-in names for the global, call and flag the listing reads
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim/interface/IMenu.h"

class UIManager
{
public:
    void GetTopMostMenu(GPtr<GFxMovieView>* a_outMenu, std::int32_t a_depth);
};

extern UIManager* g_uiManager219e5c0;

class LockpickingMenu : public IMenu
{
public:
    std::uint32_t Function94d5d0();  // compared: 0x94d5d0

    std::uint8_t unk30[0xB2];  // 30
    bool flagE2;  // E2
    std::uint8_t unkE3[0x2D];  // E3
};
static_assert(sizeof(LockpickingMenu) == 0x110, "LockpickingMenu size");
