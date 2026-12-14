// Near miss: 87.1% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations adapted from CommonLibSSE-NG, no copied bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x116ede0 IMenu::ProcessMessage
// Adapted bodies: none
#include "include/116ede0/IMenu_116ede0.h"

UI_MESSAGE_RESULTS IMenu::ProcessMessage(UIMessage& a_message)
{
    if (a_message.type == UI_MESSAGE_TYPE::kScaleformEvent && uiMovie && a_message.data) {
        uiMovie->HandleEvent(*static_cast<BSUIScaleformData*>(a_message.data)->scaleformEvent);
        return UI_MESSAGE_RESULTS::kHandled;
    }
    return UI_MESSAGE_RESULTS::kPassOn;
}
