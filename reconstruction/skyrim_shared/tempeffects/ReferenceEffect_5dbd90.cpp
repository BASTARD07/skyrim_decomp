// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5dbd90 ReferenceEffect::~ReferenceEffect
// CI hash: 0x5dbd90 ??_GReferenceEffect@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ReferenceEffect_5dbd90.h"

// The handles are reset, the controller is told the effect is gone and, when owned, deleted.
ReferenceEffect::~ReferenceEffect()
{
    target = g_invalidRefHandle219e55c;
    aimAtTarget = g_invalidRefHandle219e55c;
    if (controller) {
        controller->RemoveHitEffect(this);
        if (ownController) {
            delete controller;
        }
    }
    controller = nullptr;
}
