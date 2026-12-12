// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f1ba0, Obj10f1ba0::Function10f1ba0, Callee10fc260, a_arg1, a_arg2, a_arg3, Obj10f1ba0::unk00, Obj10f1ba0::unk08, Obj10f1ba0::unk10, DataA10f1ba0, DataA10f1ba0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10f1ba0
{
    std::uint8_t unk00;  // 00
};

std::uint8_t Callee10fc260(void*, std::uint32_t, std::uint8_t);  // callee at 0x10fc260, declared only

// A partial view of the class that owns the function.
class Obj10f1ba0
{
public:
    DataA10f1ba0* Function10f1ba0(DataA10f1ba0* a_arg1, std::uint32_t a_arg2, std::uint8_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
