// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1345d60, Obj1345d60::Function1345d60, Member0_1345d60, Callee1345ec0, a_arg1, a_arg2, a_arg3, Obj1345d60::unk00, Obj1345d60::unk08, Obj1345d60::unk10, Obj1345d60::unk11, Obj1345d60::unk12, Obj1345d60::unk14, Obj1345d60::unk18, Obj1345d60::unk20, Obj1345d60::unk28, Obj1345d60::unk30, Obj1345d60::unk38, Obj1345d60::unk40, Obj1345d60::unk48, Obj1345d60::unk50, Obj1345d60::unk58, Obj1345d60::unk60, Obj1345d60::unk68, Obj1345d60::unk70, Obj1345d60::unk78, Obj1345d60::unk80: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1345d60
{
};

void Callee1345ec0(Member0_1345d60*, std::uint64_t);  // callee at 0x1345ec0, declared only

// A partial view of the class that owns the function.
class Obj1345d60
{
public:
    Obj1345d60& Function1345d60(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_1345d60 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
};
