// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7a8610, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1221300, Target1221300, Function1221300, Slot00, Attach, g_key1221300, target, unk20, a_target, a_key, a_value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Target1221300
{
public:
    virtual void Slot00();
    virtual void Attach(const void* a_key, void* a_value);
};

extern const std::uint64_t g_key1221300;

class Obj1221300
{
public:
    void Function1221300(Target1221300* a_target);

    std::uint8_t unk00[0x20];  // 00
    std::uint64_t unk20;  // 20
    std::uint8_t unk28[0x8];  // 28
    Target1221300* target;  // 30
};
static_assert(offsetof(Obj1221300, target) == 0x30, "target offset");
