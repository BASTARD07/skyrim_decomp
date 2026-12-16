// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x28c020, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj521900, Target521900, Function521900, Callee521900, target, a_target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Target521900;
void* Callee521900(Target521900* a_target);

class Obj521900
{
public:
    void* Function521900();

    std::uint8_t unk00[0x2048];  // 00
    Target521900* target;  // 2048
};
static_assert(offsetof(Obj521900, target) == 0x2048, "target offset");
