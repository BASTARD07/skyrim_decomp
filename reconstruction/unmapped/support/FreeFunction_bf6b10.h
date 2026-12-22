// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionbf6b10: GUESS(low)
// TinyLeafObjbf6b10: STANDIN GUESS(low)
// FunctionTinybf8230: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjbf6b10
{
    std::uint8_t unk_00[0x10];
    std::int32_t field_10;
    std::int32_t field_14;
};
static_assert(sizeof(TinyLeafObjbf6b10) == 0x18, "TinyLeafObjbf6b10 size");

extern void FunctionTinybf8230(TinyLeafObjbf6b10*, std::int32_t, std::int32_t);

void Functionbf6b10(TinyLeafObjbf6b10* self, std::int32_t a, std::int32_t b);
