// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa7dbb0 Functiona7dbb0
// Adapted bodies: none.
#include "FreeFunction_a7dbb0.h"

#include <cstring>

// Finds the null-terminated span of a_str, looks it up via LookupA844E0, and falls back to g_fallbackA7DBB0.
void* Functiona7dbb0(void* a_self, const char* a_str)
{
    void* result = LookupA844E0(a_self, a_str, a_str + std::strlen(a_str));
    if (!result) {
        result = g_fallbackA7DBB0;
    }
    return result;
}
