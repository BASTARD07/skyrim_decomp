// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92bb20 DialogueMenu::~DialogueMenu
// CI hash: 0x92bb20 ??_GDialogueMenu@@UEAAPEAXI@Z
// Adapted bodies: none
#include "DialogueMenu_92bb20.h"

// The menu stops listening for menus opening and closing.
DialogueMenu::~DialogueMenu()
{
    g_ui219e5c0->RemoveEventSink(this);
}
