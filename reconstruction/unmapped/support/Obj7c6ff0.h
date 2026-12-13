// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7c6ff0, Obj7c6ff0::Function7c6ff0, Callee6af230, a_arg1, a_arg2, a_arg3, a_arg4, DataD7c6ff0, DataD7c6ff0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataD7c6ff0
{
    std::uint8_t unk00;  // 00
};

std::uint8_t Callee6af230(std::uint64_t);  // callee at 0x6af230, declared only

// A partial view of the class that owns the function.
class Obj7c6ff0
{
public:
    void Function7c6ff0(void* a_arg1, void* a_arg2, std::uint64_t a_arg3, DataD7c6ff0* a_arg4);
};
