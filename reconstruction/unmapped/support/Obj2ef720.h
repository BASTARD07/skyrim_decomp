// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2ef720, Obj2ef720::Function2ef720, Member0_2ef720, Callee171370, Callee180880, a_arg1, a_arg2, Obj2ef720::unk00, Obj2ef720::unk08, Obj2ef720::unk10, Obj2ef720::unk18, Obj2ef720::unk20, Obj2ef720::unk28, Obj2ef720::unk30, Obj2ef720::unk38, Obj2ef720::unk40, Obj2ef720::unk48, Obj2ef720::unk50, Obj2ef720::unk58, Obj2ef720::unk60, Obj2ef720::unk68, Obj2ef720::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_2ef720
{
};

std::uint64_t Callee171370(Member0_2ef720*);  // callee at 0x171370, declared only
void Callee180880(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x180880, declared only

// A partial view of the class that owns the function.
class Obj2ef720
{
public:
    void Function2ef720(std::uint32_t a_arg1, std::uint8_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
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
    Member0_2ef720 unk70;  // 70
};
