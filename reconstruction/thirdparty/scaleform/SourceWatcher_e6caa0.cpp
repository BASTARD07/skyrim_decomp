// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe6caa0 SourceWatcher_e6caa0::OnSourceState
// CI hash: 0xe6caa0 ?OnSourceState@SourceWatcher_e6caa0@@UEAAXPEAXH@Z
// Adapted bodies: none.
#include "SourceWatcher_e6caa0.h"

// Stops watching the source and drops it once it is done, or once it failed with nothing pending.
void SourceWatcher_e6caa0::OnSourceState(void*, std::int32_t a_state)
{
    // The two states are handled apart, though they lead to the same.
    if (IsDone(a_state)) {
        source->RemoveListener(this);
        source.Adopt(nullptr);
    } else if (IsFailed(a_state)) {
        source->RemoveListener(this);
        source.Adopt(nullptr);
    }
}
