// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d8c60 NightEyeEffect::Func20_140559B20
// Adapted bodies: none
#include "NightEyeEffect_5d8c60.h"

// Resets field78 to 1.0f, starts the base effect, and re-queries holder->GetTarget() when non-null.
void* NightEyeEffect::Func20_140559B20()
{
    field78 = 1.0f;
    Start();
    if (holder->GetTarget()) {
        return holder->GetTarget();
    }
    return nullptr;
}
