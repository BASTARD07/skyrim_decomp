// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x108a040.
// SPDX-License-Identifier: CC0-1.0
// 0x108a040 bhkBvTreeShape::SaveBinary_140DE3360
// Adapted bodies: none
#include "bhkBvTreeShape_108a040.h"

static inline void* GetOwnerData(ChildShape* shape)
{
    if (shape)
    {
        ShapeSub* sub = shape->GetShapeSub();
        if (sub)
        {
            ShapeOwner* owner = static_cast<ShapeOwner*>(sub);
            if (owner)
            {
                return owner->data;
            }
        }
    }
    return nullptr;
}

void bhkBvTreeShape::SaveBinary(NiStream* stream)
{
    stream->WriteObject(GetOwnerData(m_shape));
    bhkShape::SaveBinary(stream);
}
