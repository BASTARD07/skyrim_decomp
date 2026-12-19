// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x675c30 Actor_675c30::Function675c30
// Adapted bodies: none
#include "Actor_675c30.h"

// Returns true if this actor is not mounted by the player and is farther from the player than the scaled distance threshold.
bool Actor_675c30::Function675c30() const
{
    float threshold = g_setting207ba40_675c30 * g_scale18215d4_675c30;
    float thresholdSq = threshold * threshold;
    Actor_675c30* player = g_player675c30;
    bool mountedByPlayer;
    {
        NiPointer_675c30 rider;
        mountedByPlayer = GetMountedBy(rider) && rider.ptr == player;
    }
    if (!mountedByPlayer && g_player675c30->GetDistanceBetweenSquared(this, false, true) > thresholdSq) {
        return true;
    }
    return false;
}
