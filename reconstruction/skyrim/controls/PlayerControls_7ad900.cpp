// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing; the order of the steps was checked against the sibling body cited in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7ad900 PlayerControls::ProcessEvent
// Adapted bodies: none in this file but the order of the steps, which follows the sibling body cited in the header; the header names its inline helpers
#include "PlayerControls_7ad900.h"

// Hands all new input to the handlers and turns it into this frame's movement and look input.
BSEventNotifyControl PlayerControls::ProcessEvent(InputEvent* const* a_event, BSTEventSource<InputEvent*>*)
{
    data.unk26 = false;
    data.moveInputVec = g_neutralInput331c658;
    data.lookInputVec = g_neutralInput331c658;

    if (ShouldProcessPlayerInput()) {
        for (InputEvent* event = *a_event; event; event = event->next) {
            DispatchInputEvent(event);
            ApplyPendingHandlerChanges();
            // With a gamepad in use, the keyboard and the mouse do not count as input.
            if (event->QUserEvent().value && (!g_inputDeviceManager3204b30->IsGamepadEnabled() || event->device > InputEvent::kDeviceMouse)) {
                data.unk26 = true;
            }
        }

        if (data.setupHeldStatesForRelease) {
            if (!unk0A0) {
                for (BSTArrayConstIterator<HeldStateHandler*> it = heldStateHandlers.begin(); it != heldStateHandlers.end(); ++it) {
                    if ((*it)->heldStateActive) {
                        (*it)->triggerReleaseEvent = true;
                    }
                }
            }
            data.setupHeldStatesForRelease = false;
        }

        if (data.checkHeldStates) {
            ForceReleaseHeldStateHandlers();
            data.checkHeldStates = false;
        }

        if (notifyingHandlers) {
            if (g_menuCursor3210e38->screenWidthX == 0.0f) {
                g_menuCursor3210e38->Function117a210(0.0f, 0.0f, static_cast<float>(g_screenWidth), static_cast<float>(g_screenHeight));
            }

            // The view turns only while the cursor is near an edge of the screen.
            const float x = g_menuCursor3210e38->cursorPosX;
            if (x > g_menuCursor3210e38->screenWidthX - g_dialogueLookStart20b8878.GetFloat() ||
                x < g_menuCursor3210e38->safeZoneX + g_dialogueLookStart20b8878.GetFloat() ||
                g_menuCursor3210e38->cursorPosY > g_menuCursor3210e38->screenWidthY - g_dialogueLookStart20b8878.GetFloat() ||
                g_menuCursor3210e38->cursorPosY < g_menuCursor3210e38->safeZoneY + g_dialogueLookStart20b8878.GetFloat()) {
                data.lookInputVec.x = g_menuCursor3210e38->cursorPosX - g_menuCursor3210e38->screenWidthX * 0.5f;
                data.lookInputVec.y = g_menuCursor3210e38->screenWidthY * 0.5f - g_menuCursor3210e38->cursorPosY;
                Function7b5480(&data.lookInputVec);
                data.lookInputVec *= g_dialogueLookSpeed20b8860.GetFloat();
            } else {
                data.lookInputVec = NiPoint2(0.0f, 0.0f);
            }
        }

        Function7aeba0(&data.lookInputVec);

        // In a dialogue the view turns away from the speaker only so far, and slower the farther it is.
        const float angle = g_player3230778->GetDialogueViewingOffsetAngle();
        if (angle != FLT_MAX) {
            const bool  firstPerson = g_playerCamera31a5478->IsInFirstPerson();
            const float softStop = (firstPerson ? g_dialogueSoftStopAngle1P20b8668.GetFloat() : g_dialogueSoftStopAngle3P20b8680.GetFloat()) * kDegToRad;
            const float hardStop = (firstPerson ? g_dialogueHardStopAngle1P20b8698.GetFloat() : g_dialogueHardStopAngle3P20b86b0.GetFloat()) * kDegToRad;
            if ((angle > 0.0f && data.lookInputVec.x < 0.0f) || (angle < 0.0f && data.lookInputVec.x > 0.0f)) {
                const float distance = std::fabs(angle);
                if (distance > hardStop) {
                    data.lookInputVec.x = 0.0f;
                } else if (distance > softStop) {
                    float share = 0.0f;
                    if (softStop != hardStop) {
                        share = 1.0f - (distance - softStop) / (hardStop - softStop);
                    }
                    data.lookInputVec.x *= g_outsideDialogueRotationDampen20b86c8.GetFloat() * share;
                }
            }
        }

        Function7b03c0();
        data.unk26 = data.unk26 || data.moveInputVec != g_neutralInput331c658 || data.lookInputVec != g_neutralInput331c658;
        data.prevMoveVec = data.moveInputVec;
        data.prevLookVec = data.lookInputVec;
    }

    return BSEventNotifyControl::kContinue;
}
