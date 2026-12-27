// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xae1460 Derived_ae1460::~Derived_ae1460
// CI hash: 0xae1460 ??1Derived_ae1460@@UEAA@XZ
#include "Base_ae1460.h"

// Destroys b and a elements in reverse order and frees both backing buffers.
Derived_ae1460::~Derived_ae1460()
{
    Elem8_ae1460* db = b.data;
    for (std::int32_t i = b.size - 1; i >= 0; --i)
        db[i].~Elem8_ae1460();
    b.size = 0;
    std::int32_t capB = static_cast<std::int32_t>(b.capacity);
    if (capB >= 0) {
        reinterpret_cast<Alloc_ae1460*>(g_alloc_ae1460)->Free(
            b.data, (capB & 0x3FFFFFFF) * 8);
    }
    b.data = nullptr;
    b.capacity = 0x80000000u;

    Elem8_ae1460* da = a.data;
    for (std::int32_t i = a.size - 1; i >= 0; --i)
        da[i].~Elem8_ae1460();
    a.size = 0;
    std::int32_t capA = static_cast<std::int32_t>(a.capacity);
    if (capA >= 0) {
        reinterpret_cast<Alloc_ae1460*>(g_alloc_ae1460)->Free(
            a.data, (capA & 0x3FFFFFFF) * 8);
    }
    a.data = nullptr;
    a.capacity = 0x80000000u;
}
