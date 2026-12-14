// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1575d20 BSLight::UpdateLODFadeAndCull
// CI hash: 0x1575d20 ?UpdateLODFadeAndCull@BSLight@@QEAAXAEBVNiCullingProcess@@@Z
// Adapted bodies: none
#include "BSLight_1575d20.h"

// Test this light against active frustum planes, update its LOD fade dimmer, and flag attached shaders when visibility changes.
void BSLight::UpdateLODFadeAndCull(const NiCullingProcess& a_culling)
{
    NiLight* curLight = light;
    std::uint16_t cullMask = 0;
    const NiPoint3 center = curLight->worldTranslate;
    const float radius = curLight->radius.x;

    const NiFrustumPlanes& planes = a_culling.frustumPlanes;
    for (std::uint32_t i = 0; i < 6 && cullMask != 0xFF; ++i) {
        if (planes.IsActivePlane(i)) {
            if (planes.planes[i].SignedDistance(center) <= -radius) {
                cullMask = 0xFF;
            }
        }
    }

    float dimmer = lodDimmer;
    if (cullMask != 0xFF) {
        const NiCamera* cam = a_culling.camera;
        const float dx = center.x - cam->worldTranslate.x;
        const float dy = center.y - cam->worldTranslate.y;
        const float dz = center.z - cam->worldTranslate.z;
        const float distSq = (dy * dy + dx * dx + dz * dz) - radius * radius;
        if (!lodFade || distSq < g_lightLODStartFadeSq || g_lightLODEndFadeSq == 0.0f) {
            dimmer = 1.0f;
        } else if (distSq > g_lightLODEndFadeSq) {
            dimmer = 0.0f;
            cullMask = 0xFF;
        } else {
            dimmer = 1.0f - (distSq - g_lightLODStartFadeSq) / (g_lightLODEndFadeSq - g_lightLODStartFadeSq);
        }
    }

    if ((frustumCull == 0xFF && cullMask != 0xFF) ||
        (frustumCull != 0xFF && cullMask == 0xFF) ||
        (lodDimmer == 0.0f && dimmer > 0.0f) ||
        (lodDimmer > 0.0f && dimmer == 0.0f)) {
        BSTriShapeListItem* pos = shapeList.head;
        while (pos) {
            BSTriShape* shape = shapeList.GetNext(pos);
            if (shape) {
                BSShaderPropertyLightData* lightData = shape->shaderProperty->lightData;
                if (lightData) {
                    lightData->dirty = true;
                }
            }
        }
    }

    frustumCull = cullMask;
    lodDimmer = dimmer;
}
