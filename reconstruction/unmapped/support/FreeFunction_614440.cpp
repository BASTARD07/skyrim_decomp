// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x614440 LowBitsToFlag_614440
// Adapted bodies: none
#include "FreeFunction_614440.h"

// Implements LowBitsToFlag_614440 matching the pinned binary behavior.
extern "C" std::uint32_t LowBitsToFlag_614440(std::uint32_t* src, std::uint32_t* dst) {
    std::uint32_t result = 0u;
    switch (reinterpret_cast<PackedTag*>(src)->tag) {
    case 0:
        result = 1u;
        *dst = *(unsigned char*)src >> 2;
        break;
    case 1:
        result = 2u;
        *dst = *(unsigned short*)src >> 2;
        break;
    case 2:
        *dst = *src >> 2;
        result = 4u;
        break;
    default:
        break;
    }
    return result;
}
