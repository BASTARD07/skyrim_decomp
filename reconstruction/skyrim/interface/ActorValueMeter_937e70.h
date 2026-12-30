// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from HUDMeter_937ba0.h and its included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueMeter, HUDMeter, HUDData, IUIMessageData, UIMessage: from the included headers and the listing, labelled there
// a_message, data, handled: GUESS(low)
#pragma once

#include "HUDMeter_937ba0.h"
#include "SendHUDMessage_934f90.h"

class UIMessage
{
public:
    BSFixedString  menu;  // 00
    UI_MESSAGE_TYPE type;  // 08
    std::uint32_t  unk0C;  // 0C
    IUIMessageData* data;  // 10
};
static_assert(offsetof(UIMessage, data) == 0x10, "UIMessage::data offset");

class ActorValueMeter : public HUDMeter
{
public:
    ~ActorValueMeter() override;  // 00
    bool ProcessMessage(UIMessage* a_message) override;  // 02; compared: 0x937e70
    float GetFillPct() override;  // 05

    std::uint32_t actorValue;  // 48
};
static_assert(offsetof(ActorValueMeter, actorValue) == 0x48, "ActorValueMeter::actorValue offset");
static_assert(sizeof(ActorValueMeter) == 0x50, "ActorValueMeter size");

// Turns the value into a number.
void SetNumber909030(GFxValue* a_value, double a_number);  // callee at 0x909030
