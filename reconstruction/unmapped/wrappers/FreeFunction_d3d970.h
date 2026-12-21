// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond3d970, Hostd3d970, unk00, field7d0, field7d8, unk7e0, field800: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd3d970
{
    std::uint8_t unk00[0x7d0];
    std::uint64_t field7d0;
    std::uint64_t field7d8;
    std::uint8_t unk7e0[0x20];
    std::uint32_t field800;
};
static_assert(offsetof(Hostd3d970, field7d0) == 0x7d0, "field7d0 offset");
static_assert(offsetof(Hostd3d970, field800) == 0x800, "field800 offset");

// Clears two 64-bit fields and a 32-bit field on the host object and returns it.
Hostd3d970* Functiond3d970(Hostd3d970* a_host);
