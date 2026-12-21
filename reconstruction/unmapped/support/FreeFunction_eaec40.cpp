// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeaec40 Functioneaec40
// Adapted bodies: none
#include "FreeFunction_eaec40.h"

// Appends a callback and user-data pair, invoking it immediately when gDeferredDispatchNow is set.
void Functioneaec40(DeferredCallbackeaec40 a_callback, void* a_userData)
{
    gDeferredCallbacks[gDeferredCallbackCount] = a_callback;
    gDeferredUserData[gDeferredCallbackCount] = a_userData;
    ++gDeferredCallbackCount;
    if (gDeferredDispatchNow)
    {
        a_callback();
    }
}
