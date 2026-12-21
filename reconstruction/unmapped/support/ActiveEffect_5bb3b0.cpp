// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5bb3b0 ActiveEffect::Dispel
// Adapted bodies: none
#include "ActiveEffect_5bb3b0.h"

// Marks the active effect as dispelled and updates it immediately when forced or eligible.
void ActiveEffect::Dispel(bool a_force)
{
    if (flags.HasBit(18u)) {
        return;
    }

    flags.SetBit(18u);

    if (ShouldCheckDispelEligibility(this, a_force)) {
        if (!target || !IsDispelTargetType(target->GetTargetType())) {
            return;
        }
        if (!TestSettingBit(effect->baseEffect->settingFlags, 1u)) {
            return;
        }
        if (!CanUpdateImmediately(this)) {
            return;
        }
    }

    Update(0.0f);
}
