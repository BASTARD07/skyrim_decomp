// Source exposure: mixed (community headers; the image's run-time type information; CrashLogger PDB names; sibling source f4_decomp; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b0130 PlayerControls::DispatchInputEvent
// Adapted bodies: none
// context, it, handler, heldStateHandler: GUESS(low); local names
#include "PlayerControls_7b0130.h"

// Hands an input event to every handler that is switched on and wants it.
void PlayerControls::DispatchInputEvent(InputEvent* a_event)
{
    AutoMemContext context(kDispatchContext);
    unk0A0 = true;
    for (BSTArray<PlayerInputHandler*, BSTArrayHeapAllocator>::Iterator it = handlers.Begin(); it != handlers.End(); ++it) {
        PlayerInputHandler* handler = *it;
        if (handler->inputEventHandlingEnabled && handler->CanProcess(a_event)) {
            switch (a_event->eventType) {
            case INPUT_EVENT_TYPE::kButton:
                handler->ProcessButton(static_cast<ButtonEvent*>(a_event), &data);
                if (heldStateHandlers.Find(static_cast<HeldStateHandler*>(handler)) != BSTArrayBase::kNoIndex) {
                    HeldStateHandler* heldStateHandler = static_cast<HeldStateHandler*>(handler);
                    heldStateHandler->UpdateHeldStateActive(static_cast<ButtonEvent*>(a_event));
                    heldStateHandler->triggerReleaseEvent = false;
                }
                break;
            case INPUT_EVENT_TYPE::kMouseMove:
                handler->ProcessMouseMove(static_cast<MouseMoveEvent*>(a_event), &data);
                break;
            case INPUT_EVENT_TYPE::kThumbstick:
                handler->ProcessThumbstick(static_cast<ThumbstickEvent*>(a_event), &data);
                break;
            case INPUT_EVENT_TYPE::kSixaxis:
                handler->ProcessSixaxis(static_cast<SixaxisEvent*>(a_event), &data);
                break;
            case INPUT_EVENT_TYPE::kMotionGesture:
                handler->ProcessMotionGesture(static_cast<MotionGestureEvent*>(a_event), &data);
                break;
            }
        }
    }
    unk0A0 = false;
}
