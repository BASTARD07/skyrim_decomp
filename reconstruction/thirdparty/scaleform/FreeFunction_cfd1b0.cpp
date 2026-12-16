// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xcfd1b0 Functioncfd1b0
// Adapted bodies: none
#include "FreeFunction_cfd1b0.h"
#include <intrin.h>

void* Functioncfd1b0(void* a_self)
{
    _InterlockedExchangeAdd(&g_emptyStringRefCount, 1);  // atomic reference count increment
    *reinterpret_cast<std::uintptr_t*>(a_self) = reinterpret_cast<std::uintptr_t>(&g_emptyString) | 1;
    return a_self;
}
