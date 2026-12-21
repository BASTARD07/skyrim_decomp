// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7cf670 Actor::sub_1407237B0
// Adapted bodies: none
#include "Actor_7cf670.h"

// Forwards the flag update to the task queue when required, or calls Function6a4a10 directly.
void Actor::sub_1407237B0(std::uint8_t a_flag)
{
    if (IsTaskPoolRequired()) {
        g_taskQueue->Function668780(this, a_flag);
    } else {
        Function6a4a10(a_flag);
    }
}
