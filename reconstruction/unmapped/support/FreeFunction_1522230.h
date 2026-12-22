// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function1522230: GUESS(low)
// TinyLeafObj1522230: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj1522230
{
    std::int32_t field_00;
    std::int32_t field_04;
    std::uint8_t unk_08[4];
    std::int32_t field_0C;
    std::int32_t field_10;
    std::int32_t field_14;
    std::uint32_t field_18;
    float field_1C;
};
static_assert(sizeof(TinyLeafObj1522230) == 0x20, "TinyLeafObj1522230 size");

TinyLeafObj1522230* Function1522230(TinyLeafObj1522230* self);
