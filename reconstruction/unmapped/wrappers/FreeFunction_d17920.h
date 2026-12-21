// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond17920, Hostd17920, Innerd17920, Interfaced17920, inner48, iface20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfaced17920
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};

struct Innerd17920
{
    std::uint8_t unk00[0x20];
    Interfaced17920 iface20;
};
static_assert(offsetof(Innerd17920, iface20) == 0x20, "interface offset");

struct Hostd17920
{
    std::uint8_t unk00[0x48];
    Innerd17920* inner48;
};
static_assert(offsetof(Hostd17920, inner48) == 0x48, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functiond17920(Hostd17920* a_host, std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
