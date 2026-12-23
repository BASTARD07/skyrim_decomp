// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FadeStep_15ea740, StepBack, unk00, fade, stepSize, step, unkCC, changed: GUESS(low); a value that fades to the position of the previous step
// Fade_16243f0, StartFade: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "FadePair_16243f0.h"

// Partial view of FadeStep_15ea740: the fade, the step number and the flag.
template <int Use>
class FadeStep_15ea740
{
public:
    void StepBack();

    std::uint8_t unk00[0xA8];  // 00
    Fade_16243f0 fade;         // A8
    float        stepSize;     // C4
    std::int32_t step;         // C8
    std::uint8_t unkCC[0x20];  // CC
    bool         changed;      // EC
};
