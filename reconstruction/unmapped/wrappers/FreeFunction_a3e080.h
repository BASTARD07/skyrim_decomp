// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3e080, Hosta3e080, Interfacea3e080, iface30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacea3e080
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
};

struct Hosta3e080
{
    std::uint8_t unk00[0x30];
    Interfacea3e080 iface30;
};
static_assert(offsetof(Hosta3e080, iface30) == 0x30, "iface offset");

// Ignores two leading arguments and dispatches a virtual slot on an embedded interface subobject.
void Functiona3e080(void* a_unused0, void* a_unused1, Hosta3e080* a_host);
