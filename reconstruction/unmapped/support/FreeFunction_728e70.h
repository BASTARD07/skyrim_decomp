// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function728e70: GUESS(low)
// TinyLeafObj728e70: STANDIN GUESS(low)
// TinyLeafInner728e70: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct TinyLeafInner728e70
{
    std::uint8_t unk_00[0x30A];
    std::uint16_t values[0x100];
};
static_assert(offsetof(TinyLeafInner728e70, values) == 0x30A, "TinyLeafInner728e70 table offset");

struct TinyLeafObj728e70
{
    std::uint8_t unk_00[8];
    TinyLeafInner728e70* field_8;
};
static_assert(sizeof(TinyLeafObj728e70) == 0x10, "TinyLeafObj728e70 size");

std::uint16_t Function728e70(TinyLeafObj728e70* self, std::uint32_t index);
