// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d490, Hosta0d490, Suba0d490, suba0, value, unk00, Callee5d1400: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Suba0d490
{
    std::uint8_t value;
};

struct Hosta0d490
{
    std::uint8_t unk00[0xa0];
    Suba0d490 suba0;
};
static_assert(offsetof(Hosta0d490, suba0) == 0xa0, "sub offset");

void Callee5d1400(Suba0d490* a_sub, std::uint32_t a_value);

// Ignores two leading arguments and forwards an embedded subobject with a 32-bit constant.
void Functiona0d490(void* a_unused0, void* a_unused1, Hosta0d490* a_host);
