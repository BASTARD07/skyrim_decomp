// Source exposure: mixed (the pinned image listing; community declarations; sibling sources and symbol names through the included headers).
// Code origin: reconstructed from the pinned image listing with the allocation context constructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b83f0 KinectMenu::ProcessMessage
// Adapted bodies: AutoMemContext::AutoMemContext in bscore/AutoMemContext.h follows the sibling constructor credited there.
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
#include "KinectMenu_5b83f0.h"

// An update meant for this menu is carried out. A menu that is asked to show itself again is hidden instead. A setting turns
// the answers to both ways of showing off.
UI_MESSAGE_RESULTS KinectMenu::ProcessMessage(UIMessage* a_message)
{
    AutoMemContext     context(kMenuMemoryContext);
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    if (a_message) {
        switch (a_message->type) {
        case UI_MESSAGE_TYPE::kUpdate:
            if (a_message->menu.value == InterfaceStrings::liveInstance->kinectMenu.value) {
                sub_14053BBA0();
                if (a_message->data) {
                    Function5b8770(a_message->data);
                }
            }
            break;
        case UI_MESSAGE_TYPE::kShow:
            if (!g_kinectOff20b47c8.data.b) {
                result = UI_MESSAGE_RESULTS::kIgnore;
            }
            break;
        case UI_MESSAGE_TYPE::kReshow:
            if (!g_kinectOff20b47c8.data.b) {
                g_uiMessageQueue21a05c0->AddMessage(InterfaceStrings::liveInstance->kinectMenu, UI_MESSAGE_TYPE::kHide, nullptr);
            }
            break;
        default:
            result = UI_MESSAGE_RESULTS::kPassOn;
            break;
        }
    }
    return result;
}
