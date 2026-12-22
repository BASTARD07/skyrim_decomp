// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8108f0 Function8108f0
// Adapted bodies: none
#include "FreeFunction_8108f0.h"

// Queries a_target->GetKey() and forwards &a_obj->sub08, the key, &a_target, and &a_obj to Function810b80.
void Function8108f0(Obj8108f0* a_obj, Target8108f0* a_target)
{
    void* out;
    const std::uint64_t key = a_target->GetKey();
    Function810b80(&a_obj->sub08, key, &a_target, &out);
}
