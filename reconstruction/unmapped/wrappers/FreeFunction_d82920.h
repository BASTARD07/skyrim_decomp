// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond82920, Hostd82920, Interfaced82920, iface20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced82920
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
};

struct Hostd82920
{
    std::uint8_t unk00[0x20];
    Interfaced82920 iface20;
};
static_assert(offsetof(Hostd82920, iface20) == 0x20, "interface offset");

// Dispatches a virtual slot on an embedded interface subobject.
void Functiond82920(Hostd82920* a_host);
