// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14d6aa0, Obj14d6aa0::Function14d6aa0, Callee545380, Calleeeb11e0, a_arg1, a_arg2, a_arg3, DataC14d6aa0, DataC14d6aa0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataC14d6aa0
{
    std::uint64_t unk00;  // 00
};

std::uint64_t Callee545380();  // callee at 0x545380, declared only
void Calleeeb11e0(std::uint64_t, std::uint64_t);  // callee at 0xeb11e0, declared only

// A partial view of the class that owns the function.
class Obj14d6aa0
{
public:
    void Function14d6aa0(void* a_arg1, std::uint64_t a_arg2, DataC14d6aa0* a_arg3);
};
