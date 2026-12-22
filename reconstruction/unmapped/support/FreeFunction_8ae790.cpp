// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8ae790 Function8ae790
// Adapted bodies: none
#include "FreeFunction_8ae790.h"

// Queries a vector from a_source via Function2f0b70 and forwards it with 0.0f to Function563180.
void Function8ae790(Obj_8ae790* a_self, void* a_source)
{
    void* target = a_self->ptr160;
    Vec_8ae790 vec;
    Function563180(target, Function2f0b70(a_source, &vec), 0.0f);
}
