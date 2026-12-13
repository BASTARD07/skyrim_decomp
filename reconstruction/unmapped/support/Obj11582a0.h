// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11582a0, Obj11582a0::Function11582a0, Member0_11582a0, Callee11580d0, Member1_11582a0, Callee1157fb0, Obj11582a0::unk00, Obj11582a0::unk08, Obj11582a0::unk10, Obj11582a0::unk11, Obj11582a0::unk12, Obj11582a0::unk14, Obj11582a0::unk18, Obj11582a0::unk20, Obj11582a0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11582a0
{
};

struct Member1_11582a0
{
};

void Callee11580d0(Member0_11582a0*);  // callee at 0x11580d0, declared only
void Callee1157fb0(Member1_11582a0*);  // callee at 0x1157fb0, declared only

// A partial view of the class that owns the function.
class Obj11582a0
{
public:
    void Function11582a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_11582a0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member1_11582a0 unk28;  // 28
};
