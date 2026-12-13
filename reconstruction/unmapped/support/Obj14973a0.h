// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14973a0, Obj14973a0::Function14973a0, Callee1497c50, Member0_14973a0, Calleeeb1040, Calleeeb11e0, a_arg1, Obj14973a0::unk00, Obj14973a0::unk02, Obj14973a0::unk04, Obj14973a0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14973a0;

struct Member0_14973a0
{
};

void Callee1497c50(Obj14973a0*);  // callee at 0x1497c50, declared only
void Calleeeb1040(Member0_14973a0*, std::uint64_t);  // callee at 0xeb1040, declared only
void Calleeeb11e0(Member0_14973a0*, std::uint64_t);  // callee at 0xeb11e0, declared only

// A partial view of the class that owns the function.
class Obj14973a0
{
public:
    std::uint32_t Function14973a0(std::uint64_t a_arg1);

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    Member0_14973a0 unk08;  // 08
};
