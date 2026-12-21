// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1048940 (unmapped/support/Obj1048940): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Obj109aa00, Target109aa00, Function109aa00, Callee109aa00, target, a_target: GUESS(low) STANDIN; the original owner is not identified
// unk00: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>

class Target109aa00;

void* Callee109aa00(Target109aa00* a_target);

class Obj109aa00
{
public:
    void* Function109aa00();

    std::uint8_t unk00[848];  // 00
    Target109aa00* target;  // 350
};

static_assert(offsetof(Obj109aa00, target) == 0x350, "target offset");
