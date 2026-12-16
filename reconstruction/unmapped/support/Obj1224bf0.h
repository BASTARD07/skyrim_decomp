// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7a8610, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1224bf0, Target1224bf0, Function1224bf0, Slot00, Attach, g_key1224bf0, target, unk18, a_target, a_key, a_value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Target1224bf0
{
public:
    virtual void Slot00();
    virtual void Attach(const void* a_key, void* a_value);
};

extern const std::uint64_t g_key1224bf0;

class Obj1224bf0
{
public:
    void Function1224bf0(Target1224bf0* a_target);

    std::uint8_t unk00[0x18];  // 00
    std::uint64_t unk18;  // 18
    std::uint8_t unk20[0x40];  // 20
    Target1224bf0* target;  // 60
};
static_assert(offsetof(Obj1224bf0, target) == 0x60, "target offset");
