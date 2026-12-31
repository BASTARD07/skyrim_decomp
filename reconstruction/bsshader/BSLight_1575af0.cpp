// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSLight::~BSLight from the sibling body below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142850000_a_o2.cpp:818
// 0x1575af0 BSLight::~BSLight
// CI hash: 0x1575af0 ??1BSLight@@UEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSLight_1575af0.h"

// Lets go of the shapes, the light source and the scene parts this light knew.
BSLight::~BSLight()
{
    ClearGeometryList();
    light = nullptr;
    frustrumCull = 0;
    geomListFence = nullptr;
    objectNode = nullptr;
    rooms.Clear(true);
    portals.Clear(true);
    portalSharedNodes.Clear(true);
    delete cullingProcess;
}
