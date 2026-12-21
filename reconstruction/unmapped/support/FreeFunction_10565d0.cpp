// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10565d0 Function10565d0
// Adapted bodies: none
#include "FreeFunction_10565d0.h"

// Scales the center-of-mass vector, 3x3 inertia block by scale cubed, and scalar mass by scale.
void Function10565d0(MassProps10565d0* props, float scale)
{
    // Broadcast scalar scale across all four vector lanes.
    __m128 scaleVec = _mm_set1_ps(scale);
    // Multiply the four-lane center-of-mass vector by scale.
    props->centerOfMass = _mm_mul_ps(scaleVec, props->centerOfMass);

    float scaleCubed = scale * scale * scale;
    for (int col = 0; col < 3; ++col) {
        for (int row = 0; row < 3; ++row) {
            props->inertia[row][col] *= scaleCubed;
        }
    }

    props->mass *= scale;
}
