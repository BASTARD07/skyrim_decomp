// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb3da40 Derived_b3da40::~Derived_b3da40
// CI hash: 0xb3da40 ??1Derived_b3da40@@UEAA@XZ
// CrashLogger names 0xb3da40 with a generic sub_ address; using Derived_b3da40 pending layout verification.
#include "Derived_b3da40.h"

// Releases b, a, and ref10 in reverse member order after installing Derived_b3da40's vftable.
Derived_b3da40::~Derived_b3da40()
{
    b.size = 0;
    std::int32_t capB = static_cast<std::int32_t>(b.capacity);
    if (capB >= 0) {
        reinterpret_cast<Alloc_b3da40*>(g_alloc_b3da40)->Free(
            b.data, (capB & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(Elem64_b3da40)));
    }
    b.data = nullptr;
    b.capacity = 0x80000000u;

    Elem8_b3da40* da = a.data;
    for (std::int32_t i = a.size - 1; i >= 0; --i)
        da[i].~Elem8_b3da40();
    a.size = 0;
    std::int32_t capA = static_cast<std::int32_t>(a.capacity);
    if (capA >= 0) {
        reinterpret_cast<Alloc_b3da40*>(g_alloc_b3da40)->Free(
            a.data, (capA & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(Elem8_b3da40)));
    }
    a.data = nullptr;
    a.capacity = 0x80000000u;

    if (ref10.ptr)
        ref10.ptr->Release();
    ref10.ptr = nullptr;
}
