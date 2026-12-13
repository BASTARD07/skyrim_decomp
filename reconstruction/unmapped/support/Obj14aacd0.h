// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14aacd0, Obj14aacd0::Function14aacd0, Callee17eed0, Member0_14aacd0, Calleeeb11e0, a_arg1, Obj14aacd0::unk00, Obj14aacd0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_14aacd0
{
};

std::uint64_t Callee17eed0();  // callee at 0x17eed0, declared only
void Calleeeb11e0(Member0_14aacd0*, std::uint64_t);  // callee at 0xeb11e0, declared only

// A partial view of the class that owns the function.
class Obj14aacd0
{
public:
    void Function14aacd0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_14aacd0 unk08;  // 08
};
