// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione14dc0, Hoste14dc0, Innere14dc0, Interfacee14dc0, inner8, iface18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacee14dc0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
};

struct Innere14dc0
{
    std::uint8_t unk00[0x18];
    Interfacee14dc0 iface18;
};
static_assert(offsetof(Innere14dc0, iface18) == 0x18, "interface offset");

struct Hoste14dc0
{
    std::uint8_t unk00[0x8];
    Innere14dc0* inner8;
};
static_assert(offsetof(Hoste14dc0, inner8) == 0x8, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functione14dc0(Hoste14dc0* a_host);
