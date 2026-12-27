// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb9ba00 Derived_b9ba00::~Derived_b9ba00
// CI hash: 0xb9ba00 ??1Derived_b9ba00@@UEAA@XZ
#include "Base_b9ba00.h"

// Releases ref20, destroys items in reverse order, and frees the backing buffer.
Derived_b9ba00::~Derived_b9ba00()
{
    if (ref20.ptr)
        ref20.ptr->Release();
    ref20.ptr = nullptr;
    RefPtr_b9ba00* d = items.data;
    for (std::int64_t i = items.size - 1; i >= 0; --i) {
        if (d[i].ptr)
            d[i].ptr->Release();
        d[i].ptr = nullptr;
    }
    items.size = 0;
    std::int32_t cap = static_cast<std::int32_t>(items.capacity);
    if (cap >= 0) {
        reinterpret_cast<Alloc_b9ba00*>(g_alloc_b9ba00)->Free(
            items.data, (cap & 0x3FFFFFFF) * 8);
    }
    items.data = nullptr;
    items.capacity = 0x80000000u;
}
