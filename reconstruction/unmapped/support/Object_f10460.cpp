// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; gamebryo/nimain/NiNode_ee1560.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Object_f10460::Functionf10460.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf10460 Object_f10460::Functionf10460
// CI hash: 0xf10460 ?Functionf10460@Object_f10460@@QEAAXAEAVNiCullingProcess@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_0_f2.cpp:117
// Adapted bodies: Object_f10460::Functionf10460, from src/f4staging/f4blk_141bd0000_0_f2.cpp (0x141bd0960) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Object_f10460.h"

// Culls the two children, choosing their order by the side of the plane the camera is on.
void Object_f10460::Functionf10460(NiCullingProcess& culler)
{
    Camera_f10460* camera = culler.camera;
    int r = plane.Classify(camera->first);
    if (r == 0) {
        Vector_f10460 v;
        v.x = camera->rotation[0][0];
        v.y = culler.camera->rotation[1][0];
        v.z = camera->rotation[2][0];
        r = plane.Classify(v);
    }
    Pair_f10460* p = children;
    NiAVObject* a = p->first;
    NiAVObject* b = p->second;
    if (r == 2) {
        if (b) {
            b->Cull(&culler, -1);
        }
        if (a) {
            a->Cull(&culler, -1);
        }
    } else {
        if (a) {
            a->Cull(&culler, -1);
        }
        if (b) {
            b->Cull(&culler, -1);
        }
    }
}
