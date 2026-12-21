// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc63330, Hostc63330, Outerc63330, Interfacec63330, outer10, base18, iface10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacec63330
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
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18(std::uint32_t a_index, std::uint64_t a_arg0);
};

struct Outerc63330
{
    std::uint8_t unk00[0x10];
    Interfacec63330* iface10;
};
static_assert(offsetof(Outerc63330, iface10) == 0x10, "iface offset");

struct Hostc63330
{
    std::uint8_t unk00[0x10];
    Outerc63330* outer10;
    std::uint32_t base18;
};
static_assert(offsetof(Hostc63330, outer10) == 0x10, "outer offset");
static_assert(offsetof(Hostc63330, base18) == 0x18, "base offset");

// Adjusts the index argument by a host offset and dispatches a virtual slot on the nested interface.
void Functionc63330(Hostc63330* a_host, std::uint32_t a_index, std::uint64_t a_arg0);
