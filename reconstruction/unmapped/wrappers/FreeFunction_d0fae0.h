// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond0fae0, Hostd0fae0, first8, second10, unk00, Calleed0d810: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd0fae0
{
    std::uint8_t unk00[0x8];
    void* first8;
    void* second10;
};
static_assert(offsetof(Hostd0fae0, first8) == 0x8, "first offset");
static_assert(offsetof(Hostd0fae0, second10) == 0x10, "second offset");

void Calleed0d810(void* a_first, void* a_second);

// Forwards two consecutive pointer members from the host to the callee.
void Functiond0fae0(Hostd0fae0* a_host);
