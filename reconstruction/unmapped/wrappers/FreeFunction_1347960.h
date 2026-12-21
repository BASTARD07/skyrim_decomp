// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1347960, Host1347960, Inner1347960, Interface1347960, innerb480, iface180, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface1347960
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
};

struct Inner1347960
{
    std::uint8_t unk00[0x180];
    Interface1347960 iface180;
};
static_assert(offsetof(Inner1347960, iface180) == 0x180, "iface offset");

struct Host1347960
{
    std::uint8_t unk00[0xb480];
    Inner1347960* innerb480;
};
static_assert(offsetof(Host1347960, innerb480) == 0xb480, "inner offset");

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Function1347960(Host1347960* a_host);
