// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner148f3f0, Function148f3f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Owner148f3f0
{
    std::uint8_t unk00[24];            // 00
    // volatile: flag word updated concurrently across threads via interlocked compare-exchange.
    volatile std::uint32_t unk18;      // 18
};

void Function148f3f0(Owner148f3f0* a_self);  // compared: 0x148f3f0
