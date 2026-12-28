// Near miss: 74.63% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x614440 DecodePackedInt_614440
// DecodePackedInt_614440, a_source, a_outValue, bytes, tag: GUESS(low)
// Adapted bodies: none

#include <cstdint>

// Decodes a variable-width unsigned integer whose byte count is tagged in the low two bits.
std::uint32_t DecodePackedInt_614440(const void* a_source, std::uint32_t* a_outValue)
{
    const auto* bytes = static_cast<const std::uint8_t*>(a_source);
    const std::uint8_t tag = bytes[0] & 0x3u;
    switch (tag) {
    case 0:
        *a_outValue = static_cast<std::uint32_t>(bytes[0]) >> 2;
        return 1u;
    case 1:
        *a_outValue = static_cast<std::uint32_t>(*static_cast<const std::uint16_t*>(a_source)) >> 2;
        return 2u;
    case 2:
        *a_outValue = *static_cast<const std::uint32_t*>(a_source) >> 2;
        return 4u;
    default:
        return 0u;
    }
}
