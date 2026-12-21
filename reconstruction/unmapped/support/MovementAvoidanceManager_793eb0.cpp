// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x793eb0 MovementAvoidanceManager::sub_1406EC020
// Adapted bodies: none
#include "MovementAvoidanceManager_793eb0.h"

// Computes an avoidance pair for an actor based on its disabled flag, active state, and threshold.
void MovementAvoidanceManager::sub_1406EC020(Actor_793eb0* a_actor, std::uint32_t a_id, float a_value, float a_threshold, AvoidancePair_793eb0* a_out)
{
    if (a_actor->IsDisabled(false)) {
        a_out->first = g_disabledPair_793eb0.first;
        a_out->second = g_disabledPair_793eb0.second;
        return;
    }

    if (*a_actor->GetStateSlot() != nullptr && (*a_actor->GetStateSlot())->IsActive() && a_threshold > g_minThreshold_793eb0) {
        a_out->second = a_id;
        a_out->first = static_cast<std::uint32_t>(a_value);
        return;
    }

    a_out->first = g_fallbackPair_793eb0.first;
    a_out->second = g_fallbackPair_793eb0.second;
}
