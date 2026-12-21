// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondd4a30, Hostdd4a30, Innerdd4a30, inner18, ptr0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerdd4a30
{
    void* ptr0;
};
static_assert(offsetof(Innerdd4a30, ptr0) == 0x0, "inner field offset");

struct Hostdd4a30
{
    std::uint8_t unk00[0x18];
    const Innerdd4a30* inner18;
};
static_assert(offsetof(Hostdd4a30, inner18) == 0x18, "inner pointer offset");

// Dereferences the inner pointer member and returns its pointer field.
void* Functiondd4a30(const Hostdd4a30* a_host);
