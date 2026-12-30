// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from HUDMeter_937ba0.h and its included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x937e70 ActorValueMeter::ProcessMessage
// Adapted bodies: none
#include "ActorValueMeter_937e70.h"

// Handles the HUD messages that speak to this meter: the fadeout message carries a percentage, the
// blinking message toggles the blink animation, and one marker message refreshes the fill. A
// message that belongs to another meter is left alone unless its type is one of the last two.
bool ActorValueMeter::ProcessMessage(UIMessage* a_message)
{
    bool handled = false;
    if (a_message && a_message->type == UI_MESSAGE_TYPE::kUpdate && a_message->data) {
        HUDData* const data = static_cast<HUDData*>(a_message->data);
        if (data->value == actorValue ||
            static_cast<std::uint32_t>(static_cast<std::int32_t>(data->type) - 12) <= 1) {
            if (view && root.IsDisplayObject()) {
                if (data->type == HUD_MESSAGE_TYPE::kSetFadeOut) {
                    if (fadeOutName.value) {
                        fillPct = static_cast<float>(static_cast<std::uint32_t>(data->value));
                        GFxValue args[1];
                        SetNumber909030(&args[0], fillPct);
                        root.Invoke(fadeOutName.value, nullptr, args, 1);
                    }
                } else if (data->type == HUD_MESSAGE_TYPE::kSetBlinking) {
                    if (setBlinkingName.value) {
                        root.Invoke(setBlinkingName.value, nullptr, nullptr, 0);
                        handled = true;
                    }
                } else if (static_cast<std::int32_t>(data->type) == 13) {
                    SetFillPct(true);
                    handled = false;
                }
            }
        }
    }
    return handled;
}
