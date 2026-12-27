// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG) and the other names of the shared headers SendUIMessage_98df90.h and UIMessageQueue.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x916890 Function916890
// CI hash: 0x916890 ?Function916890@@YAXPEAXPEBD@Z
// Labels: SendUIMessage_916890.h.
// Adapted bodies: none
#include "SendUIMessage_916890.h"

// Sends a text to a menu, if there is one.
// NOTE: the payload is used without a null test.
void Function916890(void*, const char* a_text)
{
    if (a_text) {
        BSUIMessageData* const data = static_cast<BSUIMessageData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->bsUIMessageData));
        data->fixedStr = Obj17a58d0::g_unk3256370;
        data->str = new BSString(a_text);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->unk168, UI_MESSAGE_TYPE::kUpdate, data);
    }
}
