// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15a84e4, Obj15a84e4::Function15a84e4, Callee15a9c6c, Callee15a96dc, a_arg1, a_arg2, a_arg3, PtrA15a84e4, PtrA15a84e4::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15a84e4;
struct PtrA15a84e4;

struct PtrA15a84e4
{
    std::uint32_t unk00;  // 00
};

PtrA15a84e4* Callee15a9c6c(Obj15a84e4*, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x15a9c6c, declared only
std::uint32_t Callee15a96dc();  // callee at 0x15a96dc, declared only

// A partial view of the class that owns the function.
class Obj15a84e4
{
public:
    void Function15a84e4(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
