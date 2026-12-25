// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1384da0, Elem_1384da0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Elem_1384da0
{
    std::uint8_t unk00[0x448];
};

static_assert(sizeof(Elem_1384da0) == 0x448, "Elem_1384da0 size");

Elem_1384da0* Function1384da0(Elem_1384da0* arr, std::int32_t index);  // compared: 0x1384da0
