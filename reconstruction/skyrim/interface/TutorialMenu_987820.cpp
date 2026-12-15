// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x987820 TutorialMenu::~TutorialMenu
// CI hash: 0x987820 ??_GTutorialMenu@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports GFxValue::~GFxValue as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:551; GFxValue::ReleaseManagedValue as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:1008 (MIT); nothing was adapted from them.
#include "TutorialMenu_987820.h"

// The blur the menu added behind itself is taken away again.
TutorialMenu::~TutorialMenu()
{
    g_blurManager3230018->DecrementBlurCount();
}
