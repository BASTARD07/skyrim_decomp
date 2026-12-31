// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Functioncff3c0, BitWidth_cff3c0, buffer, requested, value, rounded: GUESS(low)
#pragma once

#include "thirdparty/scaleform/StringBuffer_cff2e0.h"

inline unsigned BitWidth_cff3c0(std::uint32_t value)
{
    if (value < (1U << 15)) {
        if (value < (1U << 7)) {
            if (value < (1U << 3)) {
                if (value < (1U << 1)) {
                    return value >= (1U << 0) ? 1 : 0;
                } else {
                    return value >= (1U << 2) ? 3 : 2;
                }
            } else {
                if (value < (1U << 5)) {
                    return value >= (1U << 4) ? 5 : 4;
                } else {
                    return value >= (1U << 6) ? 7 : 6;
                }
            }
        } else {
            if (value < (1U << 11)) {
                if (value < (1U << 9)) {
                    return value >= (1U << 8) ? 9 : 8;
                } else {
                    return value >= (1U << 10) ? 11 : 10;
                }
            } else {
                if (value < (1U << 13)) {
                    return value >= (1U << 12) ? 13 : 12;
                } else {
                    return value >= (1U << 14) ? 15 : 14;
                }
            }
        }
    } else {
        if (value < (1U << 23)) {
            if (value < (1U << 19)) {
                if (value < (1U << 17)) {
                    return value >= (1U << 16) ? 17 : 16;
                } else {
                    return value >= (1U << 18) ? 19 : 18;
                }
            } else {
                if (value < (1U << 21)) {
                    return value >= (1U << 20) ? 21 : 20;
                } else {
                    return value >= (1U << 22) ? 23 : 22;
                }
            }
        } else {
            if (value < (1U << 27)) {
                if (value < (1U << 25)) {
                    return value >= (1U << 24) ? 25 : 24;
                } else {
                    return value >= (1U << 26) ? 27 : 26;
                }
            } else {
                if (value < (1U << 29)) {
                    return value >= (1U << 28) ? 29 : 28;
                } else {
                    if (value < (1U << 30)) {
                        return 30;
                    }
                    return value >= (1U << 31) ? 32 : 31;
                }
            }
        }
    }
}

void Functioncff3c0(Scaleform::StringBuffer& buffer, std::size_t requested);  // compared: 0xcff3c0
