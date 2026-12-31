// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xd278d0 LookupKeyIndex
// Adapted bodies: none
#include "FreeFunction_d278d0.h"

// Returns the position of the highest set bit, counting from one.
inline std::uint32_t BitWidth_d278d0(std::uint32_t value)
{
    if (value < (1u << 15)) {
        if (value < (1u << 7)) {
            if (value < (1u << 3)) {
                if (value < (1u << 1)) {
                    return value >= (1u << 0) ? 1 : 0;
                }
                return value >= (1u << 2) ? 3 : 2;
            }
            if (value < (1u << 5)) {
                return value >= (1u << 4) ? 5 : 4;
            }
            return value >= (1u << 6) ? 7 : 6;
        }
        if (value < (1u << 11)) {
            if (value < (1u << 9)) {
                return value >= (1u << 8) ? 9 : 8;
            }
            return value >= (1u << 10) ? 11 : 10;
        }
        if (value < (1u << 13)) {
            return value >= (1u << 12) ? 13 : 12;
        }
        return value >= (1u << 14) ? 15 : 14;
    }
    if (value < (1u << 23)) {
        if (value < (1u << 19)) {
            if (value < (1u << 17)) {
                return value >= (1u << 16) ? 17 : 16;
            }
            return value >= (1u << 18) ? 19 : 18;
        }
        if (value < (1u << 21)) {
            return value >= (1u << 20) ? 21 : 20;
        }
        return value >= (1u << 22) ? 23 : 22;
    }
    if (value < (1u << 27)) {
        if (value < (1u << 25)) {
            return value >= (1u << 24) ? 25 : 24;
        }
        return value >= (1u << 26) ? 27 : 26;
    }
    if (value < (1u << 29)) {
        return value >= (1u << 28) ? 29 : 28;
    }
    if (value < (1u << 30)) {
        return 30;
    }
    return value >= (1u << 31) ? 32 : 31;
}

// Resolves a flag or extended key to its table index, with a fallback for unknown keys.
std::int32_t LookupKeyIndex(const std::uint32_t* key)
{
    std::uint32_t ordinal = *key;
    if (ordinal <= 0x800000u) {
        // The position of a flag is kept as a byte.
        ordinal = static_cast<std::uint8_t>(BitWidth_d278d0(*key));
    } else {
        ordinal -= 0x1000000u - 25;
    }
    if (ordinal >= 1 && ordinal <= 34) {
        return g_keyIndices_d278d0[ordinal];
    }
    return kNoKeyIndex_d278d0;
}
