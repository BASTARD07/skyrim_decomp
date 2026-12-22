// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13d6af0 Function13d6af0
#include "FreeFunction_13d6af0.h"

// Returns true when flag217C0 is set, the state check succeeds, and the queried count is positive.
bool Function13d6af0(Obj_13d6af0* a_obj)
{
    if (a_obj->flag217C0 != 0 && CheckState_13d6af0(a_obj)) {
        return QueryCount_13d6af0(gId_13d6af0) > 0;
    }
    return false;
}
