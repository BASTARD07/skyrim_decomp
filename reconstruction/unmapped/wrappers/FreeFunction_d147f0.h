// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond147f0, Outd147f0, field00, field08, field10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Outd147f0
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint8_t field10;
};
static_assert(offsetof(Outd147f0, field10) == 0x10, "field10 offset");

// Clears two 64-bit fields and a trailing byte on the output object and returns it.
Outd147f0* Functiond147f0(void* a_unused, Outd147f0* a_out);
