// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Text96a420, both callback classes and the two questions from the merged skyrim/papyrus/FreeFunction_96a420.h and .cpp; StartMove from the merged skyrim/interface/RaceSexMenu_971760.h; CameraTurn::Clear from the merged skyrim/interface/RaceSexMenu_967d40.h; the TextRequest924f20 constructor from the merged skyrim/interface/ContentMenu_573e80.h
// 0x968010 RaceSexMenu::ProcessMessage
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "RaceSexMenu_968010.h"

// The camera move of the menu; none is under way at the start. The merged RaceSexMenu_971760.cpp has the same definition.
CameraMove g_cameraMove20bb890 = { 0, {}, {}, 0.0f, 0.0f, true };

// Takes a message: asks before the menu closes, hands input to the movie, and once a frame takes a new name, moves the camera and updates the player.
UI_MESSAGE_RESULTS RaceSexMenu::ProcessMessage(UIMessage* a_message)
{
    constexpr std::uint32_t kNumButtons = 2;
    constexpr std::uint32_t kMessageType = 0x19;
    constexpr std::uint32_t kMessageDepth = 10;

    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kPassOn;
    if (unk1A3 || unk1A4) {
        result = UI_MESSAGE_RESULTS::kHandled;
    }
    if (a_message) {
        switch (a_message->type) {
        default:
            if (!unk1A3 && !unk1A4) {
                result = IMenu::ProcessMessage(a_message);
            }
            break;
        case UI_MESSAGE_TYPE::kUserEvent:
            if (const BSUIMessageData* const messageData = static_cast<const BSUIMessageData*>(a_message->data)) {
                const char* const event = messageData->fixedStr.value;
                if (event == g_userEvents32048d0->xButton.value && g_controlMap31a5690->textEntryCount <= 0) {
                    if (g_flag3258470) {
                        const Text96a420      question(g_closeQuestion20af140);
                        MessageButtons_969ea0 buttons(kNumButtons);
                        buttons.AddText(g_confirmButton20abc78);
                        buttons.AddText(g_confirmButton20abcc0);
                        ConfirmCloseRaceSexMenuCallback* const callback = new ConfirmCloseRaceSexMenuCallback(this);
                        MessageBoxMenu_Create(question, BSTSmartPointer<IMessageBoxCallback>(callback), false, kMessageType, kMessageDepth, &buttons);
                        result = UI_MESSAGE_RESULTS::kIgnore;
                    } else {
                        const Text96a420      question(g_nameQuestion20af0f8);
                        MessageButtons_969ea0 buttons(kNumButtons);
                        buttons.AddText(g_confirmButton20abc78);
                        buttons.AddText(g_confirmButton20abcc0);
                        ConfirmAndNameCallback* const callback = new ConfirmAndNameCallback(this);
                        MessageBoxMenu_Create(question, BSTSmartPointer<IMessageBoxCallback>(callback), false, kMessageType, kMessageDepth, &buttons);
                        result = UI_MESSAGE_RESULTS::kIgnore;
                    }
                } else if (event == g_userEvents32048d0->accept.value || event == g_userEvents32048d0->xButton.value) {
                    // NOTE: original does nothing with the answer whether the name is blank. The calls are not pure queries: GetDisplayFullName (0x2f08d0) can add a text data record to the player and store a fresh name in it.
                    std::int64_t index = strlen(g_player3230778->GetDisplayFullName()) - 1;
                    bool         blank = true;
                    while (blank && index >= 0) {
                        if (g_player3230778->GetDisplayFullName()[index--] != ' ') {
                            blank = false;
                        }
                    }
                    result = UI_MESSAGE_RESULTS::kHandled;
                }
            }
            break;
        case UI_MESSAGE_TYPE::kScaleformEvent:
            if (!unk1A0 && uiMovie) {
                if (const BSUIScaleformData* const messageData = static_cast<const BSUIScaleformData*>(a_message->data)) {
                    const GFxEvent* const event = messageData->scaleformEvent;
                    if (result == UI_MESSAGE_RESULTS::kPassOn || event->type == GFxEvent::kMouseUp) {
                        uiMovie->HandleEvent(*event);
                    }
                    result = UI_MESSAGE_RESULTS::kHandled;
                }
            }
            break;
        case UI_MESSAGE_TYPE::kUpdate:
            if (const BSUIMessageData* const messageData = static_cast<const BSUIMessageData*>(a_message->data)) {
                const char* const name = messageData->str ? messageData->str->QString() : nullptr;
                const bool        validName = name && g_scaleformManager369b060->IsValidName(name);
                const bool        cancelled = messageData->fixedStr.value == g_nameCancelled32584f0.value;
                if (!cancelled && !validName) {
                    unk1A0 = false;
                    if (BSWin32SystemUtility::GetProcessUtility()->isSteamDeck) {
                        TextRequest924f20 request;
                        request.shownText = g_player3230778->GetActorBase()->GetFullName();
                        request.accepted = Function971fd0;
                        request.cancelled = Function9720b0;
                        request.lengthLimit = kNameLengthLimit;
                        g_inputDeviceManager3204b30->GetVirtualKeyboard()->Slot0B(&request);
                    }
                } else {
                    if (cancelled) {
                        unk1A0 = false;
                    } else {
                        ChangeName(name);
                    }
                    g_controlMap31a5690->AllowTextInput(false);
                    unk19D = false;
                }
            }

            if (unk1A0 && !unk19E) {
                unk19E = true;
            } else if (g_cameraTurn3258478.from && g_cameraTurn3258478.to) {
                StartMove(g_cameraMove20bb890, *g_cameraTurn3258478.from, *g_cameraTurn3258478.to, g_cameraTurn3258478.duration);
                g_cameraTurn3258478.Clear();
            } else if (unk1A0 && g_cameraMove20bb890.finished) {
                if (unk19F) {
                    g_player3230778->Function748d10(true);
                }
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->raceSexMenu, UI_MESSAGE_TYPE::kHide, nullptr);
            }

            if (unk19E && !unk1A0 && !BSIsThreadLockOwner(1)) {
                if (g_player3230778->GetActorBase()->GetFaceMorph(1) == FLT_MAX) {
                    LoadSliders(nullptr, false);
                } else {
                    LoadSliders(g_player3230778->GetActorBase(), false);
                }
                Function96bcf0();
                unk19E = false;
                g_player3230778->Function748d10(false);
                g_cameraTurn3258478.from = &g_cameraPlace3258560;
                g_cameraTurn3258478.to = g_flag3258470 ? &g_cameraPlace3258500 : &g_cameraPlace3258520;
                g_cameraTurn3258478.duration = g_cameraMoveTime20bb828.data.f;
                unk19C = false;
            } else if (!unk19C && !unk19E && g_cameraMove20bb890.finished) {
                unk19C = true;
            }

            g_player3230778->UpdateAnimation(g_frameTime327560c);
            BSFaceGenNiNode* const face = g_player3230778->GetFaceNodeSkinned();
            if (face && face->animationData) {
                face->animationData->unk218 = true;
            }
            NiUpdateData updateData = { g_updateTime219e5f0, 0 };
            g_player3230778->Get3D2()->UpdateObjectUpwards(updateData);
            camera.Update();
            result = UI_MESSAGE_RESULTS::kHandled;
            break;
        }
    }
    return result;
}
