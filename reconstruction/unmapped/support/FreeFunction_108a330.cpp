// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0x108a330 Function108a330
// Adapted bodies: none
#include "FreeFunction_108a330.h"

// A non-null interface points into its enclosing Havok object.
static inline void* ResolveHavokObject(HavokVirtual* a_object)
{
    if (a_object) {
        if (void* result = a_object->Slot4()) {
            return static_cast<std::uint8_t*>(result) - 0x20;
        }
    }
    return nullptr;
}

void Function108a330(MoppShapeView* a_shape, SubResult* a_out)
{
    Function1082fb0(a_shape);
    a_out->pValue = ResolveHavokObject(a_shape->pHavokObject);
}
