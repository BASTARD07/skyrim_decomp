// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; the executable's RTTI; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b8e50 LoadWaitSpinner::ProcessMessage
// Adapted bodies: GFxValue::IsObjectType, after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:691 (GFxValue::IsObject) (MIT).
#include "LoadWaitSpinner_5b8e50.h"

#include <intrin.h>

// Counts who wants the spinner, fades it in for the first and out after the last, and passes other messages on.
UI_MESSAGE_RESULTS LoadWaitSpinner::ProcessMessage(UIMessage* a_message)
{
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kPassOn;
    if (uiMovie && a_message && a_message->menu == g_interfaceStrings21a05c8->loadWaitSpinner) {
        switch (a_message->type) {
        case UI_MESSAGE_TYPE::kUpdate:
            if (const auto* data = static_cast<const BSUIMessageData*>(a_message->data)) {
                switch (data->data.u) {
                case kSaveStarted:
                    Function5b9170();
                    break;
                case kSaveEnded:
                    Function5b91b0();
                    break;
                case kListen:
                    g_saveLoadManager3223e60->Function5b9680(this);
                    break;
                }
                result = UI_MESSAGE_RESULTS::kHandled;
            }
            break;
        case UI_MESSAGE_TYPE::kShow:
            {
                const auto* data = static_cast<const BSUIMessageData*>(a_message->data);
                if (data && data->data.b) {
                    // The count is shared between threads.
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(&unk60));
                }
                if (!fadeIn) {
                    const GFxValue::ValueType kind = root.GetType();
                    if (GFxValue::IsObjectType(kind)) {
                        root.objectInterface->Invoke(root.object, nullptr, g_fadeInMethod18f51d0, nullptr, 0, kind == GFxValue::ValueType::kDisplayObject);
                        fadeIn = true;
                    }
                }
                result = UI_MESSAGE_RESULTS::kHandled;
            }
            break;
        case UI_MESSAGE_TYPE::kHide:
            {
                const auto* data = static_cast<const BSUIMessageData*>(a_message->data);
                if (data && data->data.b) {
                    // The count is shared between threads.
                    _InterlockedDecrement(reinterpret_cast<volatile long*>(&unk60));
                }
                if (unk60 > 0) {
                    result = UI_MESSAGE_RESULTS::kIgnore;
                } else {
                    const GFxValue::ValueType kind = root.GetType();
                    if (GFxValue::IsObjectType(kind)) {
                        root.objectInterface->Invoke(root.object, nullptr, g_fadeOutMethod18f51e0, nullptr, 0, kind == GFxValue::ValueType::kDisplayObject);
                        fadeIn = false;
                    }
                    result = UI_MESSAGE_RESULTS::kHandled;
                }
            }
            break;
        default:
            result = IMenu::ProcessMessage(a_message);
            break;
        }
    }
    return result;
}
