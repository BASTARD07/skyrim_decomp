// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1086d10 Function1086d10
// Adapted bodies: none
#include "FreeFunction_1086d10.h"

#include <intrin.h>

namespace
{
    void CopyRef(Dest1086d10* a_dst, const Source1086d10* a_src)
    {
        RefObject1086d10* const oldRef = a_dst->ref;
        RefObject1086d10* const newRef = a_src->ref;
        if (oldRef != newRef)
        {
            if (newRef != nullptr)
            {
                // Retain the incoming reference atomically.
                _InterlockedIncrement(&newRef->refCount);
            }
            a_dst->ref = newRef;
            // Release the previous reference atomically and destroy on last drop.
            if (oldRef != nullptr && _InterlockedExchangeAdd(&oldRef->refCount, -1) == 1)
            {
                oldRef->Release();
            }
        }
    }
}

// Copies tag, 16-byte vector, and reference-counted pointer from a_src into a_dst.
void Function1086d10(Source1086d10* a_src, Dest1086d10* a_dst)
{
    a_dst->tag = a_src->tag;
    // Unaligned 16-byte vector copy matching the target load and store.
    _mm_storeu_ps(a_dst->vec.values, _mm_loadu_ps(a_src->vec.values));
    CopyRef(a_dst, a_src);
}
