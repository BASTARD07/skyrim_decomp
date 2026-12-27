// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc46540 Functionc46540
#include "FreeFunction_c46540.h"

void Functionc46540(Vec4Buffer_c46540* self) {
    __m128* begin = self->data;
    __m128* end = begin + ((self->count + 3) >> 2);
    for (__m128* it = begin; it != end; ++it) {
        *it = _mm_setzero_ps();
    }
}
