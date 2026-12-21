// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione0eb70, Hoste0eb70, Interfacee0eb70, iface20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacee0eb70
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
};

struct Hoste0eb70
{
    std::uint8_t unk00[0x20];
    Interfacee0eb70 iface20;
};
static_assert(offsetof(Hoste0eb70, iface20) == 0x20, "interface offset");

// Dispatches a virtual slot on an embedded interface subobject.
void Functione0eb70(Hoste0eb70* a_host);
