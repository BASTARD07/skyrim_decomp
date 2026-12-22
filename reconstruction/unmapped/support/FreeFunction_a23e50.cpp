// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa23e50 Functiona23e50
#include "FreeFunction_a23e50.h"

// Adds a positive signed delta to the byte field at offset 0xB11, clamping at 0xFF.
void Functiona23e50(void* a_unused0, void* a_unused1, void* a_unused2, std::int32_t a_delta)
{
    (void)a_unused0;
    (void)a_unused1;
    (void)a_unused2;
    Obj_a23e50* const obj = gObj_a23e50;
    const std::int32_t cur = obj->valueB11;
    if (cur < 0xFF && a_delta > 0) {
        const std::int32_t sum = cur + a_delta;
        obj->valueB11 = (sum > 0xFF) ? 0xFFu : static_cast<std::uint8_t>(sum);
    }
}
