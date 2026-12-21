// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond82c10, Hostd82c10, Interfaced82c10, iface8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced82c10
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002(void* a_arg0, void* a_arg1);
};

struct Hostd82c10
{
    std::uint8_t unk00[0x8];
    Interfaced82c10* iface8;
};
static_assert(offsetof(Hostd82c10, iface8) == 0x8, "iface offset");

// Dispatches a virtual slot on a pointer member forwarding the third and fifth arguments.
void Functiond82c10(Hostd82c10* a_host, void* a_unused0, void* a_arg0, void* a_unused1, void* a_arg1);
