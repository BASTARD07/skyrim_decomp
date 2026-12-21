// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione14da0, Hoste14da0, Innere14da0, Interfacee14da0, inner8, iface18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacee14da0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
};

struct Innere14da0
{
    std::uint8_t unk00[0x18];
    Interfacee14da0 iface18;
};
static_assert(offsetof(Innere14da0, iface18) == 0x18, "interface offset");

struct Hoste14da0
{
    std::uint8_t unk00[0x8];
    Innere14da0* inner8;
};
static_assert(offsetof(Hoste14da0, inner8) == 0x8, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functione14da0(Hoste14da0* a_host);
