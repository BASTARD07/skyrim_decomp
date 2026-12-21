// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1089b20 bhkSphereShape::Func50_140DE2F20
// Adapted bodies: none
#include "bhkSphereShape_1089b20.h"

// Scale the sphere info radius into a temporary struct before forwarding.
static inline void ScaleSphereInfo(bhkSphereShape* a_shape, const SphereScaleArg1089b20* a_scale)
{
    SphereInfo1089b20 localInfo;
    SphereInfo1089b20* info = a_shape->GetInfo(&localInfo);
    info->radius *= a_scale->factor;
}

// Scale the sphere info radius and forward the call to Function1082e70.
void bhkSphereShape::Func50_140DE2F20(void* a_out, const SphereScaleArg1089b20* a_scale)
{
    ScaleSphereInfo(this, a_scale);
    Function1082e70(this, a_out, a_scale);
}
