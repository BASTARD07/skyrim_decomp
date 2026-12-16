// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB layout only
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: CC0-1.0
// 0xae9710 hkbClipGenerator::GetHkaDefaultAnimationControl_140A0D770
// Adapted bodies: none
#include "hkbClipGenerator_ae9710.h"

// Clamp the clip duration to zero after subtracting both crop intervals.
float hkbClipGenerator::GetHkaDefaultAnimationControl_140A0D770() const
{
    hkaDefaultAnimationControl* control = animationControl;
    float duration = control->binding
        ? (control->binding->animation ? control->binding->animation->duration : 0.01333f)
        : 0.01333f;
    duration -= control->cropEndAmountLocalTime + control->cropStartAmountLocalTime;
    return duration > 0.0f ? duration : 0.0f;
}
