// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x405090 Function405090
// Adapted bodies: none
// Function405090, Embed_405090, Sub_405090, Inner_405090, Outer_405090, g_lut_405090: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Embed_405090 {
    std::uint8_t unk00[0x2C];
    std::uint32_t flags;
};

struct Sub_405090 {
    std::uint8_t unk00[0x20];
    Embed_405090 embed;
};

struct Inner_405090 {
    std::uint8_t unk00[0x10];
    Sub_405090* sub;
};

struct Outer_405090 {
    std::uint8_t unk00[0x18];
    Inner_405090* inner;
};

extern const float g_lut_405090[32];

float Function405090(const Outer_405090* outer);
