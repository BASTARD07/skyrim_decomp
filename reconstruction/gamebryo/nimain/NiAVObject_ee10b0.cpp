// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee10b0 NiAVObject::NiAVObject
// CI hash: 0xee10b0 ??0NiAVObject@@QEAA@XZ
// Adapted bodies: none
#include "NiAVObject_ee10b0.h"

NiAVObject::NiAVObject()
    : parent(nullptr), parentIndex(0xFFFFFFFFu), collisionObject{nullptr}
{

    worldBound.center.x = g_worldBoundX_331c4b8;
    worldBound.center.y = g_worldBoundY_331c4bc;
    worldBound.center.z = g_worldBoundZ_331c4c0;
    worldBound.radius = g_worldBoundRadius_331c4c4;
    *reinterpret_cast<std::uint32_t*>(&worldBound.radius) = *reinterpret_cast<const std::uint32_t*>(&g_worldBoundRadius_331c4c4);

    userData = nullptr;
    fadeAmount = 1.0f;
    lastUpdatedFrameCounter = 0;
    lodMode = 0;
    flags02 &= static_cast<std::uint8_t>(~0x40u);
    flags = 0;
    local.MakeIdentity();
    world.MakeIdentity();
    previousWorld.MakeIdentity();
    const std::uint32_t selectiveFlags = flags | 0xEu;
    flags = selectiveFlags & ~0x10u;
    flags02 &= static_cast<std::uint8_t>(~0x20u);
}
