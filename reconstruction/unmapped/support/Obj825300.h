// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj825300, Obj825300::Function825300, Callee825340, a_arg1, a_arg2, DataB825300, DataB825300::unk00, DataB825300::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB825300
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

std::uint32_t Callee825340();  // callee at 0x825340, declared only

// A partial view of the class that owns the function.
class Obj825300
{
public:
    bool Function825300(std::uint64_t a_arg1, DataB825300* a_arg2);
};
