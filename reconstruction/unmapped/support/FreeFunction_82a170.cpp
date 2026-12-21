// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x82a170 Function82a170
// Adapted bodies: none
#include "FreeFunction_82a170.h"

// Returns field30 when the object's GetKind() equals 2, otherwise returns null.
void* Function82a170(Obj82a170* a_obj)
{
    if (a_obj->GetKind() == 2)
    {
        return a_obj->field30;
    }
    return nullptr;
}
