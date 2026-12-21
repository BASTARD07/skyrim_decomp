// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1302db0 Function1302db0
// Adapted bodies: none
#include "FreeFunction_1302db0.h"

#include <intrin.h>

// Releases shared reference-counted entries across [a_begin, a_end).
void Function1302db0(SharedEntry1302db0* a_begin, SharedEntry1302db0* a_end)
{
    for (SharedEntry1302db0* it = a_begin; it != a_end; ++it)
    {
        if (it == nullptr)
        {
            continue;
        }
        RefCountBase1302db0* ctrl = it->ctrl;
        if (ctrl == nullptr)
        {
            continue;
        }
        // Decrement the strong reference count atomically.
        if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1)
        {
            ctrl->Destroy();
            // Decrement the weak reference count atomically.
            if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
            {
                ctrl->DeleteThis();
            }
        }
    }
}
