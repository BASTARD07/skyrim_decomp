// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function728ea0: GUESS(low)
// TinyLeafObj728ea0: STANDIN GUESS(low)
// TinyLeafInner728ea0: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct TinyLeafInner728ea0
{
    std::uint8_t unk_00[0x30A];
    std::uint16_t values[0x100];
};
static_assert(offsetof(TinyLeafInner728ea0, values) == 0x30A, "TinyLeafInner728ea0 table offset");

struct TinyLeafObj728ea0
{
    std::uint8_t unk_00[8];
    TinyLeafInner728ea0* field_8;
};
static_assert(sizeof(TinyLeafObj728ea0) == 0x10, "TinyLeafObj728ea0 size");

void Function728ea0(TinyLeafObj728ea0* self, std::uint32_t index, std::uint16_t value);
