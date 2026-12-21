// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x4f4b00 Function4f4b00
#include "FreeFunction_4f4b00.h"

// Combines three packed integer operands.
std::int32_t Function4f4b00(std::uint32_t a, std::uint16_t b, std::uint8_t c)
{
    std::uint32_t result = a << 16;
    result += static_cast<std::uint32_t>(b) * 4u;
    result += c;
    return static_cast<std::int32_t>(result);
}
