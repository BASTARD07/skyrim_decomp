// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondb3750, Hostdb3750, Innerdb3750, inner48, ptr0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerdb3750
{
    void* ptr0;
};
static_assert(offsetof(Innerdb3750, ptr0) == 0x0, "inner field offset");

struct Hostdb3750
{
    std::uint8_t unk00[0x48];
    const Innerdb3750* inner48;
};
static_assert(offsetof(Hostdb3750, inner48) == 0x48, "inner pointer offset");

// Dereferences the inner pointer member and returns its pointer field.
void* Functiondb3750(const Hostdb3750* a_host);
