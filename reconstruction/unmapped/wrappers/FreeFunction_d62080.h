// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond62080, Hostd62080, ptr120, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd62080
{
    std::uint8_t unk00[0x120];
    void* ptr120;
};
static_assert(offsetof(Hostd62080, ptr120) == 0x120, "field offset");

// Returns the pointer field from the host object.
void* Functiond62080(const Hostd62080* a_host);
