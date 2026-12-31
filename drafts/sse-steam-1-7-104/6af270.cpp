// Near miss: 90.97% | register-schedule
// Source exposure: mixed (pinned image and community declarations via the project headers).
// Code origin: original reconstruction using the existing Character and scratch array declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6af270 PlayerCharacter::Function6af270
// Adapted bodies: none
#include "include/6af270/PlayerCharacter_6af270.h"

// Uses the motion timing of an animation to submit a movement request.
bool PlayerCharacter::Function6af270(const NameHolder3b98d0* a_action, bool a_player,
    const MotionPosition& a_start, const MotionPosition& a_end)
{
    if (auto* receiver = FindReceiver()) {
        BSScrapArray<MotionClip> clips;
        AnimationMotion motion;
        bool sent;
        const unsigned mode = this == g_player31df300 && a_player ? 1 : 0;
        if (Function3b98d0(a_action, &clips, mode) &&
            ReadAnimationMotion799110(this, a_action->name, &clips, &motion)) {
            MoveRequest request;
            request.SetMotion(a_start, a_end, motion.start, motion.end, motion.duration);
            sent = receiver->Send(request);
        } else {
            sent = false;
        }
        return sent;
    }
    return false;
}
