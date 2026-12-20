// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf02f60 NiBillboardNode::UpdateWorldData
// Adapted bodies: none
#include "NiBillboardNode_f02f60.h"

void NiBillboardNode::UpdateWorldData(NiUpdateData* a_data)
{
    if (parent) {
        const NiTransform& pw = parent->world;
        const NiPoint3& loc = local.translate;
        NiPoint3 r;
        r.x = (loc.x * pw.rotate.entry[0][0] + loc.y * pw.rotate.entry[0][1] + loc.z * pw.rotate.entry[0][2]) * pw.scale + pw.translate.x;
        r.y = (loc.x * pw.rotate.entry[1][0] + loc.y * pw.rotate.entry[1][1] + loc.z * pw.rotate.entry[1][2]) * pw.scale + pw.translate.y;
        r.z = (loc.x * pw.rotate.entry[2][0] + loc.y * pw.rotate.entry[2][1] + loc.z * pw.rotate.entry[2][2]) * pw.scale + pw.translate.z;
        world.translate = r;
        world.scale = parent->world.scale * local.scale;
    } else {
        world.translate = local.translate;
        world.scale = local.scale;
    }
}
