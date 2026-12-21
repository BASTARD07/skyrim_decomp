// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x108a0e0 bhkBvTreeShape::Func50_140DE3400
// Adapted bodies: none
#include "bhkBvTreeShape_108a0e0.h"

// Replaces the shape wrapper reference if needed, then delegates to Function1082e70.
void bhkBvTreeShape::Func50_140DE3400(void* a_arg1, void* a_arg2)
{
    {
        void* out;
        ShapeWrapper108a0e0* const wrapper = Slot2F(&out);
        ShapeRef108a0e0* const ref = wrapper->ref08;
        if (ref != nullptr) {
            ShapeBase108a0e0* const obj = ref->obj10;
            if (obj != nullptr && !obj->Slot35(a_arg2)) {
                wrapper->ref08 = static_cast<ShapeRef108a0e0*>(obj->Slot17(a_arg2)->ref10);
            }
        }
    }
    Function1082e70(a_arg1, a_arg2);
}
