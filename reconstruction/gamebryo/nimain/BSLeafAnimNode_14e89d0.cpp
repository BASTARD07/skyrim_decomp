// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e89d0 BSLeafAnimNode::OnVisible
// CI hash: 0x14e89d0 ?OnVisible@BSLeafAnimNode@@UEAAXPEAUNiCullingProcess@@H@Z
// Adapted bodies: none
#include "BSLeafAnimNode_14e89d0.h"

// When fading is on, update the fade level from the camera distance, then run the base visibility handling.
void BSLeafAnimNode::OnVisible(NiCullingProcess* a_process, std::int32_t a_flags)
{
    if (g_fadeEnabled20d663c && a_process->fadeEnabled) {
        float distance = 0.0f;
        const CullCamera* camera = a_process->camera;
        FadeViewpoint viewpoint = { camera->position, camera->distanceScale };
        ComputeFadeAlpha(viewpoint, distance);
        UpdateFadeLevel(distance);
        unk13C = g_fadeFrame20d6690;
    }
    BSFadeNode::OnVisible(a_process, a_flags);
}
