// Source exposure: mixed (skyrim_shared/pathfinding/NavMesh_4bc4b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xeded80 Transform4bc4b0::Apply
// CI hash: 0xeded80 ?Apply@Transform4bc4b0@@SAXAEBU1@AEBUPoint4bc4b0@@IPEBU2@PEAU2@@Z
// Labels: Transform4bc4b0_eded80.h.
// Adapted bodies: none known.
#include "Transform4bc4b0_eded80.h"

// Turns each of the pointCount points of in with the rotation, adds the offset and stores the result in out, which may be in itself.
void Transform4bc4b0::Apply(const Transform4bc4b0& transform, const Point4bc4b0& offset, unsigned pointCount, const Point4bc4b0* in, Point4bc4b0* out)
{
    for (unsigned i = 0; i < pointCount; ++i) {
        out[i].x = offset.x + transform.rotation[0][0] * in[i].x + transform.rotation[0][1] * in[i].y + transform.rotation[0][2] * in[i].z;
        out[i].y = offset.y + transform.rotation[1][0] * in[i].x + transform.rotation[1][1] * in[i].y + transform.rotation[1][2] * in[i].z;
        out[i].z = offset.z + transform.rotation[2][0] * in[i].x + transform.rotation[2][1] * in[i].y + transform.rotation[2][2] * in[i].z;
    }
}
