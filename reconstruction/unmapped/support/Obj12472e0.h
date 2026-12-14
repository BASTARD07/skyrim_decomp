// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12472e0, Obj12472e0::Function12472e0, Callee1247310, local, a_arg1, a_arg2, Local12472e0, Local12472e0::unk00, Local12472e0::unk08, Local12472e0::unk10, Local12472e0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12472e0;
struct Local12472e0;

struct Local12472e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};

void Callee1247310(Obj12472e0*, std::uint64_t, std::uint64_t, std::uint8_t, Local12472e0*);  // callee at 0x1247310, declared only

// A partial view of the class that owns the function.
class Obj12472e0
{
public:
    void Function12472e0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
