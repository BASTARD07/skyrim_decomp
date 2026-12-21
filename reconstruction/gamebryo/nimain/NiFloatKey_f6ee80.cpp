// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf6ee80 NiFloatKey::GenInterpDefault
// Adapted bodies: none
#include "NiFloatKey_f6ee80.h"

namespace {
inline const NiFloatKey* GetKeyAt(const NiAnimationKey* a_keys, std::uint32_t a_index,
    std::uint8_t a_size)
{
    const std::uint32_t byteOffset = a_index * static_cast<std::uint32_t>(a_size);
    return reinterpret_cast<const NiFloatKey*>(
        reinterpret_cast<const unsigned char*>(a_keys) + byteOffset);
}
}  // namespace

float NiFloatKey::GenInterpDefault(float a_time, NiAnimationKey* a_keys, std::uint32_t a_type,
    std::uint32_t a_numKeys, std::uint8_t a_size)
{
    if (a_numKeys) {
        const auto* first = static_cast<const NiFloatKey*>(a_keys);
        if (!(a_time >= first->time)) {
            return first->value;
        }
        const auto* last = GetKeyAt(a_keys, a_numKeys - 1, a_size);
        if (a_time > last->time) {
            return last->value;
        }
        std::uint32_t lastIdx = 0;
        return GenInterp(a_time, a_keys, a_type, a_numKeys, lastIdx, a_size);
    }
    return g_defaultFloatKeyValue;
}
