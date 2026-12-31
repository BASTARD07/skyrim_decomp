// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x951fe0 MagicMenu::sub_14089AA90
// CI hash: 0x951fe0 ??1MagicMenu@@UEAA@XZ
// Adapted bodies: none
#include "MagicMenu_951fe0.h"

MagicMenu::~MagicMenu()
{
    InventoryManager->readyForRender = true;
    g_uiBlurManagerInstance->DecrementBlurCount();
    PopMenuHUD(kInventoryModeMenuName);
    FinishMagicMenu(MenuState, true);
}
