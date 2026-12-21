// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond16cc0, Hostd16cc0, Innerd16cc0, Interfaced16cc0, inner48, iface20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced16cc0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
};

struct Innerd16cc0
{
    std::uint8_t unk00[0x20];
    Interfaced16cc0 iface20;
};
static_assert(offsetof(Innerd16cc0, iface20) == 0x20, "interface offset");

struct Hostd16cc0
{
    std::uint8_t unk00[0x48];
    Innerd16cc0* inner48;
};
static_assert(offsetof(Hostd16cc0, inner48) == 0x48, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functiond16cc0(Hostd16cc0* a_host);
