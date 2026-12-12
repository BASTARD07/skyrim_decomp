// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1153c90, Obj1153c90::Function1153c90, Calleeaa7bb0, a_arg1, Obj1153c90::unk00, Obj1153c90::unk08, Obj1153c90::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa7bb0(void*, std::uint32_t, std::uint64_t);  // callee at 0xaa7bb0, declared only

// A partial view of the class that owns the function.
class Obj1153c90
{
public:
    std::uint64_t Function1153c90(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    std::uint32_t unk10;  // 10
};
