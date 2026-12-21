// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf60810 Functionf60810
// Adapted bodies: none
#include "FreeFunction_f60810.h"

// Finds the first key in a variable-stride array whose leading float time is >= a_time.
// Stores the index in *a_outIndex and returns false on an exact match, true otherwise.
bool Functionf60810(
    float a_time,
    const void* a_keys,
    std::uint32_t a_count,
    std::uint32_t* a_outIndex,
    std::uint8_t a_stride)
{
    *a_outIndex = 0;
    bool result = true;
    if (a_count > 0) {
        const std::uint8_t* const bytes = static_cast<const std::uint8_t*>(a_keys);
        for (std::uint32_t i = 0; i < a_count; ++i) {
            const float keyTime = *reinterpret_cast<const float*>(bytes + i * static_cast<std::uint32_t>(a_stride));
            if (keyTime >= a_time) {
                if (keyTime > a_time) {
                    break;
                }
                result = false;
                break;
            }
            *a_outIndex = i + 1;
        }
    }
    return result;
}
