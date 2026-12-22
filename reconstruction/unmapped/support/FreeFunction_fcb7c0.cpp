// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xfcb7c0 Functionfcb7c0
#include "FreeFunction_fcb7c0.h"

// Blends the destination vector with the source vector by the shared mask.
void Functionfcb7c0(const __m128* src, __m128* dst)
{
    // Selects source lanes where the mask bit is clear.
    __m128 incoming = _mm_andnot_ps(g_TinyLeafConst1a69730, *src);
    // Selects destination lanes where the mask bit is set.
    __m128 kept = _mm_and_ps(*dst, g_TinyLeafConst1a69730);
    // Merges both lane selections into the result.
    *dst = _mm_or_ps(kept, incoming);
}
