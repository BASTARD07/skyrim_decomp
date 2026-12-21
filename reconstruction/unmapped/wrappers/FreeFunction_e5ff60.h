// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione5ff60, Hoste5ff60, value18, flag1c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste5ff60
{
    std::uint8_t unk00[0x18];
    std::uint32_t value18;
    bool flag1c;
};
static_assert(offsetof(Hoste5ff60, value18) == 0x18, "value offset");
static_assert(offsetof(Hoste5ff60, flag1c) == 0x1c, "flag offset");

// Stores a 32-bit value into the host object and sets its adjacent boolean flag to true.
void Functione5ff60(Hoste5ff60* a_host, std::uint32_t a_value);
