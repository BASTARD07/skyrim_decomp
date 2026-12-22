// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond36900, Hostd36900, Interfaced36900, iface98, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced36900
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005(void* a_arg, std::uint8_t a_flag, void* a_host);
};

struct Hostd36900
{
    std::uint8_t unk00[0x98];
    Interfaced36900* iface98;
};
static_assert(offsetof(Hostd36900, iface98) == 0x98, "iface offset");

// Dispatches a virtual slot on a pointer member forwarding the argument, low flag bit, and host pointer.
void Functiond36900(Hostd36900* a_host, void* a_arg, std::uint8_t a_flag);
