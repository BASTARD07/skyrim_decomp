// Source exposure: mixed (pinned image listing and merged headers, including community declarations and sibling sources).
// Code origin: original Halton implementation from the pinned listing (CC0-1.0), original constructor with merged declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Halton: GUESS(low); as labelled in FreeFunction_101e400.h.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the default recipe calls the floor routine instead of expanding it in place.
// 0x101e400 Halton
// CI hash: 0x101e400 ?Halton@@YAMMM@Z
// 0x101c190 Obj101c190::Obj101c190
// CI hash: 0x101c190 ??0Obj101c190@@QEAA@XZ
// Adapted bodies: none
#include "FreeFunction_101e400.h"
#include "Obj101c190.h"

#include <cmath>

// Return one term of the Halton low-discrepancy sequence: the digits of the index mirrored in the given base.
float Halton(float a_base, float a_index)
{
    float result = 0.0f;
    float inverseBase = 1.0f / a_base;
    float fraction = inverseBase;
    while (a_index > 0.0f) {
        result += fmodf(a_index, a_base) * fraction;
        a_index = floorf(a_index * inverseBase);
        fraction *= inverseBase;
    }
    return result;
}

// Keeping Halton in this unit lets the compiler see that sampling cannot throw.
// Reserve the initial camera slots and prepare eight pairs of Halton offsets.
Obj101c190::Obj101c190() :
    unknown34(0), unknown38(0), unknown3c(0), unknown40(0), unknown44(0),
    unknown48(0), unknown4c(0), unknown50(0), unknown54(0), unknown58(0), unknown5c(0),
    index(0), enabled(false), sample(0), scale{1.0f, 1.0f, 1.0f, 1.0f},
    unk124(0), mode(0), initial(true), pending(false), active(false)
{
    ReserveCameras(cameraStates, 4);
    jitterX[0] = Halton(2.0f, 1.0f);
    jitterY[0] = Halton(3.0f, 1.0f);
    jitterX[1] = Halton(2.0f, 2.0f);
    jitterY[1] = Halton(3.0f, 2.0f);
    jitterX[2] = Halton(2.0f, 3.0f);
    jitterY[2] = Halton(3.0f, 3.0f);
    jitterX[3] = Halton(2.0f, 4.0f);
    jitterY[3] = Halton(3.0f, 4.0f);
    jitterX[4] = Halton(2.0f, 5.0f);
    jitterY[4] = Halton(3.0f, 5.0f);
    jitterX[5] = Halton(2.0f, 6.0f);
    jitterY[5] = Halton(3.0f, 6.0f);
    jitterX[6] = Halton(2.0f, 7.0f);
    jitterY[6] = Halton(3.0f, 7.0f);
    jitterX[7] = Halton(2.0f, 8.0f);
    jitterY[7] = Halton(3.0f, 8.0f);
}
