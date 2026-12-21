// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione4f670, Hoste4f670, Interfacee4f670, target48, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacee4f670
{
    virtual void Slot000();
    virtual void Slot001(std::uint32_t a_value);
};

struct Hoste4f670
{
    std::uint8_t unk00[0x48];
    Interfacee4f670* target48;
};
static_assert(offsetof(Hoste4f670, target48) == 0x48, "target offset");

// Dispatches a virtual slot with a constant integer on the referenced interface.
void Functione4f670(Hoste4f670* a_host);
