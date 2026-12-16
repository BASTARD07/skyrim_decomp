// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x28c020, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1048940, Target1048940, Function1048940, Callee1048940, target, a_target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Target1048940;
void* Callee1048940(Target1048940* a_target);

class Obj1048940
{
public:
    void* Function1048940();

    std::uint8_t unk00[0x80];  // 00
    Target1048940* target;  // 80
};
static_assert(offsetof(Obj1048940, target) == 0x80, "target offset");
