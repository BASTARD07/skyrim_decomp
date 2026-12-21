// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5c9750 LightEffect::AddLightToWorld
// Adapted bodies: none
#include "LightEffect_5c9750.h"

// Detaches and releases the effect light from the shadow scene node and decrements the active light counter.
void LightEffect::AddLightToWorld()
{
    LightOwnerRef* owner = magicTarget ? magicTarget->GetOwnerActor() : nullptr;
    if (light.ptr != nullptr) {
        if (g_shadowSceneNode != nullptr) {
            g_shadowSceneNode->RemoveLight(light.ptr);
        }
        if (light.ptr->parent != nullptr) {
            light.ptr->parent->DetachChild(light.ptr);
        }
        if (owner != nullptr) {
            owner->UpdateLightState(true);
        }
        light.Reset();
        --g_activeLightEffectCount;
        if (g_activeLightEffectCount < 0) {
            g_activeLightEffectCount = 0;
        }
    }
}
