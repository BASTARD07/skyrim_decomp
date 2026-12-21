// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond32160, Hostd32160, Interfaced32160, iface98, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced32160
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004(void* a_arg, void* a_host);
};

struct Hostd32160
{
    std::uint8_t unk00[0x98];
    Interfaced32160* iface98;
};
static_assert(offsetof(Hostd32160, iface98) == 0x98, "iface offset");

// Dispatches a virtual slot on a pointer member forwarding the second argument and host pointer.
void Functiond32160(Hostd32160* a_host, void* a_arg);
