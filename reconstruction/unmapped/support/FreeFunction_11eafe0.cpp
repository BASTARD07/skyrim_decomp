// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11eafe0 Function11eafe0
// CI hash: 0x11eafe0 ?Function11eafe0@@YAXPEAUArray_11eafe0@@II@Z
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_11eafe0.h"

// Release a range of references and destroy objects on their last release.
void Function11eafe0(Array_11eafe0* array, unsigned start, unsigned count)
{
    auto** current = (array->flags < 0 ? array->local : array->entries) + start;
    for (unsigned index = 0; index < count; ++index) {
        auto* object = current[index];
// Atomically drop one shared reference.
        if (object && _InterlockedExchangeAdd(&object->references, -1) == 1)
            delete object;
    }
}
