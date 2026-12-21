// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function1228170: GUESS(low)
// TinyLeafObject1228170: STANDIN GUESS(low)
// FunctionTiny1229100: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObject1228170
{
    std::uint8_t unk_00[0x20];
    std::uint32_t field_20;
};
static_assert(sizeof(TinyLeafObject1228170) == 0x24, "TinyLeafObject1228170 size");

extern void FunctionTiny1229100(void*);

void Function1228170(TinyLeafObject1228170* self);
