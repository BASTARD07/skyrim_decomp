// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7c3eb0 ActorKnowledge::sub_1407186C0
// Adapted bodies: none.
#include "ActorKnowledge_7c3eb0.h"

// Checks target20 age against indexed thresholds and triggers Func7C4580 when stale.
Target7c3eb0* ActorKnowledge::sub_1407186C0(std::int32_t a_index)
{
    Target7c3eb0* target = target20;
    const float now = g_clock324430c;
    if (target) {
        if (g_sentinel17F4248 != field44) {
            return target;
        }
        const float delta = now - target->stamp38;
        const ThresholdPair7c3eb0& pair = g_thresholds20B8AB8[a_index];
        if (delta > pair.second) {
            target = nullptr;
            Func7C4580(TimeStamp7c3eb0{ now });
        } else if (delta > pair.first) {
            Func7C4580(TimeStamp7c3eb0{ now });
        }
    } else {
        Func7C4580(TimeStamp7c3eb0{ now });
    }
    return target;
}
