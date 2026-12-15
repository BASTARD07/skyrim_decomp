// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x323e90 BGSMessage::Function323e90
// CI hash: 0x323e90 ?Function323e90@BGSMessage@@QEAAXPEAUMESSAGEBOX_BUTTON@@@Z
// Adapted bodies: none
#include "BGSMessage_323e90.h"

// Appends a message box button to the button list.
void BGSMessage::Function323e90(MESSAGEBOX_BUTTON* a_button)
{
    menuButtons.push_back(a_button);
}
