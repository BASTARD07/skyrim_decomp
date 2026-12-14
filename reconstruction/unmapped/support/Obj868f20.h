// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj868f20, Obj868f20::Function868f20, Callee2f0b70, Callee2e4ac0, Callee2a0e90, local, a_arg1, Local868f20, Local868f20::unk00, Local868f20::unk08, Local868f20::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj868f20;
struct Local868f20;

struct Local868f20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};

std::uint64_t Callee2f0b70(std::uint64_t, Local868f20*);  // callee at 0x2f0b70, declared only
std::uint8_t Callee2e4ac0(Obj868f20*);  // callee at 0x2e4ac0, declared only
std::uint8_t Callee2a0e90(std::uint64_t);  // callee at 0x2a0e90, declared only

// A partial view of the class that owns the function.
class Obj868f20
{
public:
    bool Function868f20(std::uint64_t a_arg1);
};
