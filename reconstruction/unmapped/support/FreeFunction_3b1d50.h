// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function3b1d50: GUESS(low)
// TinyLeafObject3b1d50: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct TinyLeafObject3b1d50
{
    std::uint8_t unk_00[0x18];
    std::uint16_t field_18;
};
static_assert(sizeof(TinyLeafObject3b1d50) == 0x1A, "TinyLeafObject3b1d50 size");

std::uint32_t Function3b1d50(TinyLeafObject3b1d50* self);
