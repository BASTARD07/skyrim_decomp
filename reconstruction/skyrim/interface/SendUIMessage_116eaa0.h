// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG) and the other names of the shared headers SendUIMessage_98df90.h and UIMessageQueue.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// SendUIMessage, BSUIMessageData, BSFixedString, UI_MESSAGE_TYPE, BSString, MessageDataFactoryManager, UIMessageQueue, AutoMemContext, kMessageMemoryContext, InterfaceStrings, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: declared and labelled in the included headers
// SendUIMessageString, SendUIMessageString::Send, a_menuName, a_type, a_string, context, data: GUESS(low)
#pragma once

#include "SendUIMessage_98df90.h"

// Sends a string to a menu. The original class of this function is not known.
class SendUIMessageString
{
public:
    static void Send(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, const BSFixedString& a_string);  // compared: 0x116eaa0
};
