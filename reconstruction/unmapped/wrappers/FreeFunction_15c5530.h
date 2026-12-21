// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15c5530, Host15c5530, Mid15c5530, Interface15c5530, mid70, iface8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface15c5530
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006(bool a_flag);
};

struct Mid15c5530
{
    std::uint8_t unk00[0x8];
    Interface15c5530* iface8;
};
static_assert(offsetof(Mid15c5530, iface8) == 0x8, "iface offset");

struct Host15c5530
{
    std::uint8_t unk00[0x70];
    Mid15c5530* mid70;
};
static_assert(offsetof(Host15c5530, mid70) == 0x70, "mid offset");

// Dispatches a virtual slot with true through two nested pointer members.
void Function15c5530(Host15c5530* a_host);
