// Source exposure: mixed (community headers; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// a_event, context: GUESS(low)
// 0x95fcd0 MenuControls::Function95fcd0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "MenuControls_95fcd0.h"

// Turns an input event of a button into the message that the movies take, and gives that message back; null when there is none.
void* MenuControls::Function95fcd0(InputEvent* a_event)
{
    AutoMemContext context(kMenuMemoryContext);
    void*          message = nullptr;
    ButtonEvent*   button = static_cast<ButtonEvent*>(a_event);

    if (button->IsDown() || button->IsReleased()) {
        std::uint32_t key = GFxKey::kVoidSymbol;
        if (button->QUserEvent() == g_userEvents32048d0->accept) {
            key = GFxKey::kReturn;
        } else if (button->QUserEvent() == g_userEvents32048d0->pageUp) {
            key = GFxKey::kPageUp;
        } else if (button->QUserEvent() == g_userEvents32048d0->pageDown) {
            key = GFxKey::kPageDown;
        } else if (button->QUserEvent() == g_userEvents32048d0->cancel) {
            key = GFxKey::kTab;
        }
        if (key != GFxKey::kVoidSymbol) {
            message = g_movieMessages3210e30->Add1172b70(button->IsDown() ? GFxEvent::kKeyDown : GFxEvent::kKeyUp, key, 0, 0, 0);
        }
    }
    if (message) {
        return message;
    }

    if (button->device == kMouse) {
        if (button->IsDown()) {
            if (button->idCode <= BSWin32MouseDevice::kMiddleButton) {
                const float posX = g_menuCursor3210e38->cursorPosX;
                const float posY = g_menuCursor3210e38->cursorPosY;
                message = g_movieMessages3210e30->AddEntry(GFxEvent::kMouseDown, button->idCode, posX, posY, 0.0f, 0);
            } else if (button->idCode == BSWin32MouseDevice::kWheelUp || button->idCode == BSWin32MouseDevice::kWheelDown) {
                const float wheel = button->idCode == BSWin32MouseDevice::kWheelUp ? 1.0f : -1.0f;
                const float posX = g_menuCursor3210e38->cursorPosX;
                const float posY = g_menuCursor3210e38->cursorPosY;
                message = g_movieMessages3210e30->AddEntry(GFxEvent::kMouseWheel, 0, posX, posY, wheel, 0);
            }
        } else if (button->IsReleased()) {
            if (button->idCode <= BSWin32MouseDevice::kMiddleButton) {
                const float posX = g_menuCursor3210e38->cursorPosX;
                const float posY = g_menuCursor3210e38->cursorPosY;
                message = g_movieMessages3210e30->AddEntry(GFxEvent::kMouseUp, button->idCode, posX, posY, 0.0f, 0);
            }
        }
    } else if (button->device == kKeyboard) {
        std::uint32_t key = GFxKey::kVoidSymbol;
        if (g_inputDeviceManager3204b30->Functioncf9700(kKeyboard, button->idCode, &key) && key <= GFxKey::kTotal) {
            if ((key == GFxKey::kReturn || (key >= GFxKey::kLeft && key <= GFxKey::kDown)) && !(button->QUserEvent() == EmptyString17eed0())) {
                return message;
            }
            if (key == GFxKey::kTab && g_controlMap31a5690->textEntryCount <= 0) {
                return message;
            }
            if (button->IsDown()) {
                message = g_movieMessages3210e30->Add1172b70(GFxEvent::kKeyDown, key, 0, 0, 0);
            } else if (button->IsReleased()) {
                message = g_movieMessages3210e30->Add1172b70(GFxEvent::kKeyUp, key, 0, 0, 0);
                g_lastKeyRepeat32583cc = 0.0f;
            } else {
                switch (key) {
                case GFxKey::kBackspace:
                case GFxKey::kLeft:
                case GFxKey::kUp:
                case GFxKey::kRight:
                case GFxKey::kDown:
                case GFxKey::kDelete:
                    const float nextRepeat = g_lastKeyRepeat32583cc == 0.0f ? g_keyRepeatDelay20bb380.GetFloat() : g_keyRepeatInterval20bb398.GetFloat() + g_lastKeyRepeat32583cc;
                    const float heldTime = button->heldDownSecs;
                    if (heldTime >= nextRepeat) {
                        message = g_movieMessages3210e30->Add1172b70(GFxEvent::kKeyDown, key, 0, 0, 0);
                        g_lastKeyRepeat32583cc = button->heldDownSecs;
                    }
                    break;
                }
            }
        }
    } else if (button->device == kGamepad) {
        if (button->IsDown() || button->IsReleased()) {
            std::uint32_t key = GFxKey::kVoidSymbol;
            switch (g_controlMap31a5690->gamePadMapType) {
            case kDirectX:
                switch (static_cast<BSWin32GamepadDevice::Key>(button->idCode)) {
                case BSWin32GamepadDevice::kA:
                    key = GFxKey::kKP_0;
                    break;
                case BSWin32GamepadDevice::kB:
                    key = GFxKey::kKP_1;
                    break;
                case BSWin32GamepadDevice::kX:
                    key = GFxKey::kKP_2;
                    break;
                case BSWin32GamepadDevice::kY:
                    key = GFxKey::kKP_3;
                    break;
                case BSWin32GamepadDevice::kLeftShoulder:
                    key = GFxKey::kKP_4;
                    break;
                case BSWin32GamepadDevice::kLeftTrigger:
                    key = GFxKey::kKP_5;
                    break;
                case BSWin32GamepadDevice::kLeftThumb:
                    key = GFxKey::kKP_6;
                    break;
                case BSWin32GamepadDevice::kRightShoulder:
                    key = GFxKey::kKP_7;
                    break;
                case BSWin32GamepadDevice::kRightTrigger:
                    key = GFxKey::kKP_8;
                    break;
                case BSWin32GamepadDevice::kRightThumb:
                    key = GFxKey::kKP_9;
                    break;
                case BSWin32GamepadDevice::kStart:
                    key = GFxKey::kKP_Multiply;
                    break;
                case BSWin32GamepadDevice::kBack:
                    key = GFxKey::kKP_Add;
                    break;
                }
                break;
            case kOrbis:
                switch (static_cast<BSPCOrbisGamepadDevice::Key>(button->idCode)) {
                case BSPCOrbisGamepadDevice::kPS3_A:
                    key = GFxKey::kKP_0;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_B:
                    key = GFxKey::kKP_1;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_X:
                    key = GFxKey::kKP_2;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_Y:
                    key = GFxKey::kKP_3;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_LB:
                    key = GFxKey::kKP_4;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_LT:
                    key = GFxKey::kKP_5;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_L3:
                    key = GFxKey::kKP_6;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_RB:
                    key = GFxKey::kKP_7;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_RT:
                    key = GFxKey::kKP_8;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_R3:
                    key = GFxKey::kKP_9;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_Start:
                    key = GFxKey::kKP_Multiply;
                    break;
                case BSPCOrbisGamepadDevice::kPS3_Back:
                    key = GFxKey::kKP_Add;
                    break;
                }
                break;
            }
            if (key != GFxKey::kVoidSymbol) {
                message = g_movieMessages3210e30->Add1172b70(button->IsDown() ? GFxEvent::kKeyDown : GFxEvent::kKeyUp, key, 0, 0, 0);
            }
        }
    }
    return message;
}
