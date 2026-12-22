// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x90f790 Function90f790
// Adapted bodies: none
#include "FreeFunction_90f790.h"

// Sets flag10, selects a_fallback when *a_primary equals g_sentinel90f790, forwards to Helper90fa80, and returns a_self.
Obj90f790* Function90f790(
    Obj90f790* a_self,
    const std::uint32_t* a_primary,
    const std::uint32_t* a_fallback)
{
    a_self->flag10 = true;
    const std::uint32_t* const src = (*a_primary == g_sentinel90f790) ? a_fallback : a_primary;
    const std::uint32_t value = *src;
    Helper90fa80(a_self, &value);
    return a_self;
}
