// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1221b60 MovementHandlerAgentTranslationController::sub_14110D180
// Adapted bodies: none
#include "MovementHandlerAgentTranslationController_1221b60.h"

// Builds a freeze-direction message on the stack and dispatches it through target->Dispatch.
void MovementHandlerAgentTranslationController::sub_14110D180(Target1221b60* target, std::uint32_t mode)
{
    target->Dispatch(MovementMessageFreezeDirection1221b60(mode));
}
