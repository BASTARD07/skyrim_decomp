// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x116ede0 IMenu::ProcessMessage
// CI hash: 0x116ede0 ?ProcessMessage@IMenu@@UEAA?AW4UI_MESSAGE_RESULTS@@AEAVUIMessage@@@Z
// Adapted bodies: none
#include "IMenu_116ede0.h"

// Hands a Scaleform event to the menu's movie; an inventory update and every other message are passed on.
UI_MESSAGE_RESULTS IMenu::ProcessMessage(UIMessage& message)
{
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kPassOn;
    switch (message.type) {
    case UI_MESSAGE_TYPE::kInventoryUpdate:
        result = UI_MESSAGE_RESULTS::kPassOn;
        break;
    case UI_MESSAGE_TYPE::kScaleformEvent:
        if (uiMovie && message.data) {
            uiMovie->HandleEvent(*message.data->scaleformEvent);
            result = UI_MESSAGE_RESULTS::kHandled;
        }
        break;
    }
    return result;
}
