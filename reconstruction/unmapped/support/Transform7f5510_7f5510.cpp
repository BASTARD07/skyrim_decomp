// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x7f5510 Transform7f5510::Invert
#include "Transform7f5510_7f5510.h"

// Computes the inverse rigid-plus-uniform-scale transform into a_dest.
void Transform7f5510::Invert(Transform7f5510& a_dest) const
{
    a_dest.rotate = rotate.Transpose();
    a_dest.scale = 1.0f / scale;
    a_dest.translate = (a_dest.rotate * (-translate)) * a_dest.scale;
}
