// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj127160, Obj127160::Function127160, Callee10d710, a_arg1, Obj127160::unk00, Obj127160::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj127160;

void Callee10d710(Obj127160*, std::uint64_t, std::uint32_t);  // callee at 0x10d710, declared only

// A partial view of the class that owns the function.
class Obj127160
{
public:
    Obj127160& Function127160(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
