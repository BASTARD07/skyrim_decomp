// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc47f70 Derived_c47f70::~Derived_c47f70
// CI hash: 0xc47f70 ??1Derived_c47f70@@UEAA@XZ
#include "Base_c47f70.h"

// Releases b, a, and ref10 in reverse member order.
Derived_c47f70::~Derived_c47f70()
{
    b.size = 0;
    std::int32_t capB = static_cast<std::int32_t>(b.capacity);
    if (capB >= 0) {
        reinterpret_cast<Alloc_c47f70*>(g_alloc_c47f70)->Free(
            b.data, (capB & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(Elem64_c47f70)));
    }
    b.data = nullptr;
    b.capacity = 0x80000000u;

    Elem8_c47f70* da = a.data;
    for (std::int32_t i = a.size - 1; i >= 0; --i)
        da[i].~Elem8_c47f70();
    a.size = 0;
    std::int32_t capA = static_cast<std::int32_t>(a.capacity);
    if (capA >= 0) {
        reinterpret_cast<Alloc_c47f70*>(g_alloc_c47f70)->Free(
            a.data, (capA & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(Elem8_c47f70)));
    }
    a.data = nullptr;
    a.capacity = 0x80000000u;

    if (ref10.ptr)
        ref10.ptr->Release();
    ref10.ptr = nullptr;
}
