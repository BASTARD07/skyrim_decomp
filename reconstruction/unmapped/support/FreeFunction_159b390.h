// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function159b390, Obj159b390, field00, field08, flag10, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj159b390
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint8_t flag10;
};

static_assert(offsetof(Obj159b390, field00) == 0x0, "field00 offset");
static_assert(offsetof(Obj159b390, field08) == 0x8, "field08 offset");
static_assert(offsetof(Obj159b390, flag10) == 0x10, "flag10 offset");

Obj159b390* Function159b390(Obj159b390* a_obj);  // compared: 0x159b390
