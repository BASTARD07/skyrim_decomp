// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15ea740 FadeStep_15ea740<1>::StepBack
// CI hash: 0x15ea740 ?StepBack@?$FadeStep_15ea740@$00@@QEAAXXZ
// 0x15ea900 FadeStep_15ea740<2>::StepBack
// CI hash: 0x15ea900 ?StepBack@?$FadeStep_15ea740@$01@@QEAAXXZ
// Adapted bodies: none.
#include "FadeStep_15ea740.h"

// Goes back one step, but not below the first, and fades to the position of the new step.
template <int Use>
void FadeStep_15ea740<Use>::StepBack()
{
    std::int32_t previous = step - 1;
    if (previous < 0) {
        previous = 0;
    }
    if (previous != step) {
        changed = true;
        step = previous;
        StartFade(fade, previous * stepSize, 1, 0.35f, 0.0f);
    }
}

template void FadeStep_15ea740<1>::StepBack();
template void FadeStep_15ea740<2>::StepBack();
