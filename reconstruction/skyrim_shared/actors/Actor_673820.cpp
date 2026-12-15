// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x673820 Actor::GetHeading_1405D0740
// Adapted bodies: none
#include "Actor_673820.h"

static const float kTwoPi = 6.2831854820251465f;
static const float kNegTwoPi = -6.2831854820251465f;

// Returns the actor's heading in radians; when race settings apply, adds the second stored
// angle component and wraps
// the result into [0, 2*pi].
float Actor::GetHeading_1405D0740(bool a_ignoreRaceSettings)
{
    float heading = angle.z;
    bool wrap = false;
    if (!a_ignoreRaceSettings && race) {
        wrap = (race->flags >> 9) & 1;
    }
    if (wrap) {
        heading += angle.y;
        while (!(heading >= 0.0f)) {
            heading += kTwoPi;
        }
        while (heading > kTwoPi) {
            heading += kNegTwoPi;
        }
    }
    return heading;
}
