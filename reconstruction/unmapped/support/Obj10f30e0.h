// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f30e0, Obj10f30e0::Function10f30e0, Callee1100150, a_arg1, a_arg2, a_arg3, a_arg4, Obj10f30e0::unk00, Obj10f30e0::unk08, Obj10f30e0::unk10, DataA10f30e0, DataA10f30e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10f30e0
{
    std::uint8_t unk00;  // 00
};

std::uint8_t Callee1100150(void*, std::uint64_t, std::uint8_t, float);  // callee at 0x1100150, declared only

// A partial view of the class that owns the function.
class Obj10f30e0
{
public:
    DataA10f30e0* Function10f30e0(DataA10f30e0* a_arg1, std::uint64_t a_arg2, std::uint8_t a_arg3, float a_arg4);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
