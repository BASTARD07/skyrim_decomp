// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd0aff0 Functiond0aff0
// Adapted bodies: none.
#include "FreeFunction_d0aff0.h"

// Formats an unsigned 32-bit integer into a_buf in base 2, 8, or 16, or delegates other radices to FormatDecimal_d0af60.
char* Functiond0aff0(std::uint32_t a_value, char* a_buf, std::size_t a_bufSize, std::uint32_t a_radix)
{
    const std::size_t maxDigits = a_bufSize - 1;
    char* p = a_buf + maxDigits;
    *p = 0;

    switch (a_radix) {
    case 16: {
        for (std::uint32_t i = 0; i < maxDigits; ++i) {
            --p;
            const std::uint8_t nibble = static_cast<std::uint8_t>(a_value & 0xFu);
            *p = static_cast<char>((nibble > 9 ? ('a' - 10) : '0') + nibble);
            const std::uint32_t prev = a_value;
            a_value >>= 4;
            if (prev < 16u) {
                break;
            }
        }
        break;
    }
    case 8: {
        for (std::uint32_t i = 0; i < maxDigits; ++i) {
            --p;
            *p = static_cast<char>('0' + (a_value & 7u));
            a_value >>= 3;
            if (a_value == 0u) {
                break;
            }
        }
        break;
    }
    case 2: {
        char* firstOne = nullptr;
        std::uint32_t mask = 1u;
        for (std::uint32_t i = 0; i < 32u && i < maxDigits; ++i) {
            --p;
            if ((a_value & mask) != 0u) {
                *p = '1';
                firstOne = p;
            } else {
                *p = '0';
            }
            mask <<= 1;
            if (mask == 0u) {
                mask = 1u;
            }
        }
        if (firstOne == nullptr) {
            p = a_buf + a_bufSize - 2;
        } else {
            p = firstOne;
        }
        break;
    }
    default:
        return FormatDecimal_d0af60(a_value, a_buf, a_bufSize, a_radix);
    }

    return p;
}
