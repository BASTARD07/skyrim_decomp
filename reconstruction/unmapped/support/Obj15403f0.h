// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15403f0, Obj15403f0::Function15403f0, Callee1540540, Callee1540780, a_arg1, a_arg2, a_arg3, Obj15403f0::unk00, Obj15403f0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15403f0;

void Callee1540540(Obj15403f0*, std::uint64_t, std::uint32_t, void*, std::uint8_t, std::uint8_t);  // callee at 0x1540540, declared only
void Callee1540780(Obj15403f0*, std::uint32_t, std::uint32_t, void*, std::uint8_t, std::uint8_t);  // callee at 0x1540780, declared only

// A partial view of the class that owns the function.
class Obj15403f0
{
public:
    std::uint32_t Function15403f0(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);

    void* unk00;  // 00
    void* unk08;  // 08
};
