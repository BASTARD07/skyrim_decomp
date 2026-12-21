// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond17930, Hostd17930, Innerd17930, Interfaced17930, inner48, iface20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced17930
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
};

struct Innerd17930
{
    std::uint8_t unk00[0x20];
    Interfaced17930 iface20;
};
static_assert(offsetof(Innerd17930, iface20) == 0x20, "interface offset");

struct Hostd17930
{
    std::uint8_t unk00[0x48];
    Innerd17930* inner48;
};
static_assert(offsetof(Hostd17930, inner48) == 0x48, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functiond17930(Hostd17930* a_host);
