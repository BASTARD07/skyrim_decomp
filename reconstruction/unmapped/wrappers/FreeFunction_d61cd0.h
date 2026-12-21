// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond61cd0, Hostd61cd0, ptr118, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd61cd0
{
    std::uint8_t unk00[0x118];
    void* ptr118;
};
static_assert(offsetof(Hostd61cd0, ptr118) == 0x118, "field offset");

// Returns the pointer field from the host object.
void* Functiond61cd0(const Hostd61cd0* a_host);
