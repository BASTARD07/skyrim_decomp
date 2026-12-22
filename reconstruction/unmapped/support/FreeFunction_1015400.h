// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function1015400: GUESS(low)
// TinyLeafObj1015400: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj1015400
{
    std::uint32_t field_00;
    std::uint32_t field_04;
    std::uint32_t field_08;
    std::uint32_t field_0C;
    std::uint32_t field_10;
    std::uint32_t field_14;
    std::uint32_t field_18;
};
static_assert(sizeof(TinyLeafObj1015400) == 0x1C, "TinyLeafObj1015400 size");

void Function1015400(TinyLeafObj1015400* self, const TinyLeafObj1015400* other);
