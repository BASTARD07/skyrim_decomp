// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona46020, Hosta46020, id14, unk00, Calleea5d7a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta46020
{
    std::uint8_t unk00[0x14];
    std::uint32_t id14;
};
static_assert(offsetof(Hosta46020, id14) == 0x14, "id offset");

bool Calleea5d7a0(std::uint32_t a_id, void* a_arg);

// Forwards a 32-bit host field and the fourth argument when non-null, otherwise returns false.
bool Functiona46020(void* a_unused0, void* a_unused1, const Hosta46020* a_host, void* a_arg);
