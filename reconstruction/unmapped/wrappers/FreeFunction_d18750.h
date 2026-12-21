// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond18750, Hostd18750, Innerd18750, Interfaced18750, inner48, iface20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced18750
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};

struct Innerd18750
{
    std::uint8_t unk00[0x20];
    Interfaced18750 iface20;
};
static_assert(offsetof(Innerd18750, iface20) == 0x20, "interface offset");

struct Hostd18750
{
    std::uint8_t unk00[0x48];
    Innerd18750* inner48;
};
static_assert(offsetof(Hostd18750, inner48) == 0x48, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functiond18750(Hostd18750* a_host, std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
