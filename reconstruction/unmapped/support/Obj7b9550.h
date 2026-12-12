// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7b9550, Obj7b9550::Function7b9550, Callee49b3c0, a_arg1, a_arg2, Obj7b9550::unk00, Obj7b9550::unk08, Obj7b9550::unk0C, Obj7b9550::unk10, Obj7b9550::unk18, DataA7b9550, DataA7b9550::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA7b9550
{
    std::uint32_t unk00;  // 00
};

std::uint64_t Callee49b3c0(std::uint64_t);  // callee at 0x49b3c0, declared only

// A partial view of the class that owns the function.
class Obj7b9550
{
public:
    void Function7b9550(DataA7b9550* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
