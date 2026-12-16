// Source exposure: mixed (CrashLogger names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1082ee0 BhkShape::Func53_140DDCA20
// Adapted bodies: none
#include "BhkShape_1082ee0.h"

// Compare each component with the shared reference vector.
bool BhkShape::Func53_140DDCA20(const ShapeParameters& a_parameters)
{
    return referenceVector.x == a_parameters.vector.x &&
           referenceVector.y == a_parameters.vector.y &&
           referenceVector.z == a_parameters.vector.z;
}
