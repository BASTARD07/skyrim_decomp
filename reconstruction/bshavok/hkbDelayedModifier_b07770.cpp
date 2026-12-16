// Source exposure: mixed (CrashLogger PDB names; FO4 PDB layout; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xb07770 hkbDelayedModifier::isChildActive
// Adapted bodies: none
#include "hkbDelayedModifier_b07770.h"

// Test whether a child exists and its delay and optional duration allow it to run.
bool hkbDelayedModifier::isChildActive() const
{
    if (!m_child) {
        return false;
    }
    const float elapsed = m_secondsElapsed;
    const float delay = m_delaySeconds;
    if (elapsed < delay) {
        return false;
    }
    const float duration = m_durationSeconds;
    if (duration == 0.0f) {
        return true;
    }
    if (elapsed - delay > duration) {
        return false;
    }
    return true;
}
