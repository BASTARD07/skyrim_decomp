// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond16af0, Hostd16af0, Innerd16af0, Interfaced16af0, inner48, iface20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced16af0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
};

struct Innerd16af0
{
    std::uint8_t unk00[0x20];
    Interfaced16af0 iface20;
};
static_assert(offsetof(Innerd16af0, iface20) == 0x20, "interface offset");

struct Hostd16af0
{
    std::uint8_t unk00[0x48];
    Innerd16af0* inner48;
};
static_assert(offsetof(Hostd16af0, inner48) == 0x48, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functiond16af0(Hostd16af0* a_host);
