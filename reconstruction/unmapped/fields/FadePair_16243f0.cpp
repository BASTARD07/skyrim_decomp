// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x16243f0 FadePair_16243f0<1>::SetActive
// CI hash: 0x16243f0 ?SetActive@?$FadePair_16243f0@$00@@QEAAX_N@Z
// 0x16261a0 FadePair_16243f0<2>::SetActive
// CI hash: 0x16261a0 ?SetActive@?$FadePair_16243f0@$01@@QEAAX_N@Z
// 0x1627670 FadePair_16243f0<3>::SetActive
// CI hash: 0x1627670 ?SetActive@?$FadePair_16243f0@$02@@QEAAX_N@Z
// Adapted bodies: none.
#include "FadePair_16243f0.h"

// Starts a fade from the current value to the target. A fade to the value it already has takes no time.
inline void StartFade(Fade_16243f0& a_fade, float a_target, std::int32_t a_kind, float a_duration, float a_delay)
{
    const float value = a_fade.value;
    if (value == a_target) {
        a_duration = 0.0f;
    }
    a_fade.value = value == a_target ? a_target : value;
    a_fade.start = value;
    a_fade.target = a_target;
    a_fade.kind = a_kind;
    a_fade.delay = a_delay;
    a_fade.duration = a_duration;
    a_fade.elapsed = 0.0f;
}

// Turns the pair on or off. The first fade is restarted only if its target changes, the second one every time.
template <int Use>
void FadePair_16243f0<Use>::SetActive(bool a_active)
{
    active = a_active;
    const float wanted = a_active ? 1.0f : 0.0f;
    if (base.target != wanted) {
        StartFade(base, wanted, 1, 0.15f, 0.0f);
    }
    if (a_active) {
        // Turning on waits a tenth of 0.15 seconds before the second fade moves.
        StartFade(extra, 1.0f, 2, 0.22f, 0.15f * 0.1f);
    } else {
        StartFade(extra, 0.0f, 2, 0.15f, 0.0f);
    }
}

template void FadePair_16243f0<1>::SetActive(bool);
template void FadePair_16243f0<2>::SetActive(bool);
template void FadePair_16243f0<3>::SetActive(bool);
