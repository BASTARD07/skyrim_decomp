// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1179d20 Function1179d20
// CI hash: 0x1179d20 ?Function1179d20@@YA_NPEAUObject1179d20@@@Z
// Adapted bodies: none.
// object: GUESS(low)
#include "FreeFunction_1179d20.h"

// Probe the object and its fallback for the requested type, always returning false.
// BUG: original discards the result of the search on the related object and returns false on every path.
bool Function1179d20(Object1179d20* object)
{
    if (object && !FindType1179d20(object))
        if (object->related1179d20)
            HasType1179d20(object->related1179d20);
    return false;
}
