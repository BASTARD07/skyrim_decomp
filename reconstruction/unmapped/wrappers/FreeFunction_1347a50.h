// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1347a50, Host1347a50, Inner1347a50, Interface1347a50, innerb480, iface180, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface1347a50
{
    virtual void Slot000();
    virtual void Slot001();
};

struct Inner1347a50
{
    std::uint8_t unk00[0x180];
    Interface1347a50 iface180;
};
static_assert(offsetof(Inner1347a50, iface180) == 0x180, "iface offset");

struct Host1347a50
{
    std::uint8_t unk00[0xb480];
    Inner1347a50* innerb480;
};
static_assert(offsetof(Host1347a50, innerb480) == 0xb480, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Function1347a50(Host1347a50* a_host);
