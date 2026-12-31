// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe2b620 Functione2b620
// Adapted bodies: none
#include "FreeFunction_e2b620.h"

// Returns the minimum unsigned bit width required to represent a_value via binary search.
static inline std::uint32_t BitCount_e2b620(std::uint32_t a_value)
{
    if (a_value < 0x8000u) {
        if (a_value < 0x80u) {
            if (a_value < 0x8u) {
                if (a_value < 0x2u) {
                    return a_value >= 1u ? 1u : 0u;
                }
                return a_value < 4u ? 2u : 3u;
            }
            if (a_value < 0x20u) {
                return a_value < 0x10u ? 4u : 5u;
            }
            return a_value < 0x40u ? 6u : 7u;
        }
        if (a_value < 0x800u) {
            if (a_value < 0x200u) {
                return a_value < 0x100u ? 8u : 9u;
            }
            return a_value < 0x400u ? 10u : 11u;
        }
        if (a_value < 0x2000u) {
            return a_value < 0x1000u ? 12u : 13u;
        }
        return a_value < 0x4000u ? 14u : 15u;
    }
    if (a_value < 0x800000u) {
        if (a_value < 0x80000u) {
            if (a_value < 0x20000u) {
                return a_value < 0x10000u ? 16u : 17u;
            }
            return a_value < 0x40000u ? 18u : 19u;
        }
        if (a_value < 0x200000u) {
            return a_value < 0x100000u ? 20u : 21u;
        }
        return a_value < 0x400000u ? 22u : 23u;
    }
    if (a_value < 0x8000000u) {
        if (a_value < 0x2000000u) {
            return a_value < 0x1000000u ? 24u : 25u;
        }
        return a_value < 0x4000000u ? 26u : 27u;
    }
    if (a_value < 0x20000000u) {
        return a_value < 0x10000000u ? 28u : 29u;
    }
    if (a_value < 0x40000000u) {
        return 30u;
    }
    return a_value < 0x80000000u ? 31u : 32u;
}

// Doubles the absolute value of a nonzero signed coordinate to reserve a sign bit.
static inline std::uint32_t SignedBits_e2b620(std::int32_t a_coord)
{
    if (a_coord == 0) {
        return 0u;
    }
    const std::int32_t mag = a_coord < 0 ? -a_coord : a_coord;
    return static_cast<std::uint32_t>(mag) * 2u;
}

// Sets the initial move-to endpoint and updates the required signed coordinate bit width.
void Functione2b620(PathPacker_e2b620* a_self, std::int32_t a_x, std::int32_t a_y, std::uint32_t a_nbits)
{
    a_self->endX = a_x;
    a_self->startX = a_x;
    a_self->endY = a_y;
    a_self->startY = a_y;
    if (a_nbits > a_self->moveBits) {
        a_self->moveBits = static_cast<std::uint8_t>(a_nbits);
    } else if (a_nbits == 0) {
        const std::uint8_t bits = static_cast<std::uint8_t>(BitCount_e2b620(SignedBits_e2b620(a_x) | SignedBits_e2b620(a_y)));
        a_self->moveBits = a_self->moveBits >= bits ? a_self->moveBits : bits;
    }
}
