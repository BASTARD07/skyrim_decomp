// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d1bb0 MovementAgentPathFollowerStandard::Function11d1bb0
// CI hash: 0x11d1bb0 ?Function11d1bb0@MovementAgentPathFollowerStandard@@QEAAMXZ
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d1bb0.h"

// Applies the settings speed to the target when the last path segment is reached, otherwise returns 0.
float MovementAgentPathFollowerStandard::Function11d1bb0()
{
    if (static_cast<std::uint32_t>(state - 1) <= 7 || state == 13) {
        PathData* data = path;
        if (data && data->count != 0) {
            PathSegment* last = data->segments + (data->count - 1);
            if (!last || (!data->finished && data->unk8C == data->unk80 - 1 && !Function1204080())) {
                return Function11d6ac0(unk10, settings->speed);
            }
        }
    }
    return 0.0f;
}
