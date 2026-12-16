// Source exposure: mixed (CrashLogger names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1083d00 BhkConvexShape::sub_140DDD770
// Adapted bodies: none
#include "BhkConvexShape_1083d00.h"

// Extend the base shape output with the convex radius or its fallback.
void BhkConvexShape::sub_140DDD770(ShapeValues* a_out)
{
    Function1082fb0(&a_out->value);
    const ConvexShapeData* convex = static_cast<const ConvexShapeData*>(shape);
    a_out->radius = convex ? convex->GetRadius() : defaultRadius;
}
