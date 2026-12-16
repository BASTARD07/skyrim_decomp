// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7a8610, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj121dba0, Target121dba0, Function121dba0, Slot00, Attach, g_key121dba0, target, unk28, a_target, a_key, a_value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Target121dba0
{
public:
    virtual void Slot00();
    virtual void Attach(const void* a_key, void* a_value);
};

extern const std::uint64_t g_key121dba0;

class Obj121dba0
{
public:
    void Function121dba0(Target121dba0* a_target);

    std::uint8_t unk00[0x28];  // 00
    std::uint64_t unk28;  // 28
    std::uint8_t unk30[0x8];  // 30
    Target121dba0* target;  // 38
};
static_assert(offsetof(Obj121dba0, target) == 0x38, "target offset");
