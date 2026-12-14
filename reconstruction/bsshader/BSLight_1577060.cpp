// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1577060 BSLight::sub_14131D7A0
// CI hash: 0x1577060 ?sub_14131D7A0@BSLight@@QEAAXAEBUNiBound@@@Z
// Adapted bodies: none
#include <cmath>
#include "BSLight_1577060.h"

// Compute normalized signed distance from this light to a bounding sphere and store it in unknown10.
void BSLight::sub_14131D7A0(const NiBound& a_bound)
{
    NiLight*        curLight = light;
    const float     x = curLight->worldTranslate.x;
    const float     y = curLight->worldTranslate.y;
    const float     z = curLight->worldTranslate.z;
    const NiPoint3& adjust = (g_renderMode == 0x16 || g_renderMode == 0x11)
        ? g_posAdjustState->posAdjust
        : g_zeroPoint;
    const float     dx = x + adjust.x - a_bound.center.x;
    const float     dy = y + adjust.y - a_bound.center.y;
    const float     dz = z + adjust.z - a_bound.center.z;
    float           distSq = dx * dx;
    distSq += dy * dy;
    distSq += dz * dz;
    unknown10 = (std::sqrt(distSq) - a_bound.radius) / curLight->radius.x;
}
