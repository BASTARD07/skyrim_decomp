// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function14c77e0: GUESS(low)
// TinyLeafObj14c77e0: STANDIN GUESS(low)
// FunctionTiny383b70: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj14c77e0
{
    std::uint32_t field_0;
    std::uint32_t unk_04;
    std::uint64_t field_8;
};
static_assert(sizeof(TinyLeafObj14c77e0) == 0x10, "TinyLeafObj14c77e0 size");

extern void FunctionTiny383b70(void*);

void Function14c77e0(TinyLeafObj14c77e0* self);
