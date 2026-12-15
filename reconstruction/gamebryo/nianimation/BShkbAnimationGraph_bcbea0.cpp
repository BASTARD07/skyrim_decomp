// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcbea0 BShkbAnimationGraph::KillNonTransControllers
// CI hash: 0xbcbea0 ?KillNonTransControllers@BShkbAnimationGraph@@QEAAXXZ
// Adapted bodies: none
#include "BShkbAnimationGraph_bcbea0.h"

// Deletes each non-null controller, then clears the controller array.
void BShkbAnimationGraph::KillNonTransControllers()
{
    for (std::uint32_t i = 0; i < controllers.size; ++i) {
        Controller* controller = controllers.data[i];
        if (controller) {
            delete controller;
        }
    }
    controllers.Clear();
}
