// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function9513b0: GUESS(low)
// TinyLeafObj9513b0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj9513b0
{
    std::uint8_t unk_00[0x28];
    void** field_28;
    std::uint8_t unk_30[8];
    std::int8_t field_38;
    std::uint8_t unk_39[7];
};
static_assert(sizeof(TinyLeafObj9513b0) == 0x40, "TinyLeafObj9513b0 size");

void Function9513b0(TinyLeafObj9513b0* self, std::int8_t index);
