// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione14d60, Hoste14d60, Innere14d60, Interfacee14d60, inner8, iface18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacee14d60
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
};

struct Innere14d60
{
    std::uint8_t unk00[0x18];
    Interfacee14d60 iface18;
};
static_assert(offsetof(Innere14d60, iface18) == 0x18, "interface offset");

struct Hoste14d60
{
    std::uint8_t unk00[0x8];
    Innere14d60* inner8;
};
static_assert(offsetof(Hoste14d60, inner8) == 0x8, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functione14d60(Hoste14d60* a_host);
