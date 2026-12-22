// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe8df10 Functione8df10
// Adapted bodies: none.
#include <emmintrin.h>
#include "FreeFunction_e8df10.h"

// Append one value, growing the page table if necessary.
void Functione8df10(Pages_e8df10* values, const double* value)
{
    const auto page = values->count >> 10;
    if (page >= values->pageCount) {
        Grow_e8df10(values, page);
    }
    auto& next = values->pages[page][values->count % 1024];
// Copy the scalar without changing its floating-point representation.
    const auto scalar = _mm_load_sd(value);
// Store only the selected page element.
    _mm_store_sd(&next, scalar);
    ++values->count;
}
