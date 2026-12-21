// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function61fef0, SwapTriple61fef0, field00, field08, field10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SwapTriple61fef0
{
    void* field00;
    uint32_t field08;
    uint32_t unk0C;
    uint32_t field10;
};

static_assert(offsetof(SwapTriple61fef0, field00) == 0x00, "SwapTriple61fef0::field00 offset");
static_assert(offsetof(SwapTriple61fef0, field08) == 0x08, "SwapTriple61fef0::field08 offset");
static_assert(offsetof(SwapTriple61fef0, field10) == 0x10, "SwapTriple61fef0::field10 offset");

void Function61fef0(SwapTriple61fef0* a_lhs, SwapTriple61fef0* a_rhs);  // compared: 0x61fef0
