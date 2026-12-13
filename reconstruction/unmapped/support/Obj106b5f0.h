// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj106b5f0, Obj106b5f0::Function106b5f0, Callee106b940, local, a_arg1, a_arg2, Local106b5f0, Local106b5f0::unk00, Local106b5f0::unk04, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local106b5f0;

struct Local106b5f0
{
    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
};

void Callee106b940(std::uint64_t, Local106b5f0*);  // callee at 0x106b940, declared only

// A partial view of the class that owns the function.
class Obj106b5f0
{
public:
    static void Function106b5f0(std::uint32_t a_arg0, std::uint64_t a_arg1, std::uint8_t a_arg2);
};
