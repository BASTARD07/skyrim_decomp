// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3b92a0, Obj3b92a0::Function3b92a0, Callee3b8e80, Callee24aee0, a_arg1, a_arg2, DataB3b92a0, DataB3b92a0::unk00, DataB3b92a0::unk08, DataB3b92a0::unk10, DataB3b92a0::unk18, DataB3b92a0::unk20, DataB3b92a0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj3b92a0;

struct DataB3b92a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

std::uint64_t Callee3b8e80(Obj3b92a0*, std::uint64_t);  // callee at 0x3b8e80, declared only
std::uint64_t Callee24aee0(std::uint64_t, std::uint32_t);  // callee at 0x24aee0, declared only

// A partial view of the class that owns the function.
class Obj3b92a0
{
public:
    bool Function3b92a0(std::uint64_t a_arg1, DataB3b92a0* a_arg2);
};
