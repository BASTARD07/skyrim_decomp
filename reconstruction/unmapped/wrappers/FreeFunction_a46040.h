// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona46040, Hosta46040, Suba46040, sub70, value, unk00, Callee172810: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Suba46040
{
    std::uint8_t value;
};

struct Hosta46040
{
    std::uint8_t unk00[0x70];
    Suba46040 sub70;
};
static_assert(offsetof(Hosta46040, sub70) == 0x70, "sub offset");

void Callee172810(Suba46040* a_sub, std::uint32_t a_value);

// Ignores two leading arguments and forwards an embedded subobject with constant 1.
void Functiona46040(void* a_unused0, void* a_unused1, Hosta46040* a_host);
