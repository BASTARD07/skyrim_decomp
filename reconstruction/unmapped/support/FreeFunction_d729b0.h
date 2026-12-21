// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functiond729b0: GUESS(low)
// TinyLeafObjectd729b0: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct TinyLeafObjectd729b0
{
    std::uint8_t unk_00[0x28];
    std::uintptr_t offset;
};
static_assert(sizeof(TinyLeafObjectd729b0) == 0x30, "TinyLeafObjectd729b0 size");

void* Functiond729b0(TinyLeafObjectd729b0* self);
