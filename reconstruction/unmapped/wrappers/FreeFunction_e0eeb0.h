// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione0eeb0, Hoste0eeb0, Interfacee0eeb0, iface20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacee0eeb0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
};

struct Hoste0eeb0
{
    std::uint8_t unk00[0x20];
    Interfacee0eeb0 iface20;
};
static_assert(offsetof(Hoste0eeb0, iface20) == 0x20, "interface offset");

// Dispatches a virtual slot on an embedded interface subobject.
void Functione0eeb0(Hoste0eeb0* a_host);
