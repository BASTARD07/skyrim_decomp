// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x338840 GameFunc__native::GetLastPlayerAction_1402DC310
// Adapted bodies: none
#include "GameFunc__native_338840.h"

// Writes the player's last action id to a_out as a double and returns true.
bool GameFunc__native::GetLastPlayerAction_1402DC310(void* a_arg1, void* a_arg2, void* a_arg3, double* a_out)
{
    (void)a_arg1;
    (void)a_arg2;
    (void)a_arg3;
    *a_out = 0.0;
    const std::int32_t action = g_player_338840->GetLastAction();
    *a_out = static_cast<double>(action);
    return true;
}
