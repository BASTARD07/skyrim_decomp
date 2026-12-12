// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj68aae0, Obj68aae0::Function68aae0, Member0_68aae0, Callee164c20, Callee236ef0, a_arg1, Obj68aae0::unk00, Obj68aae0::unk08, Obj68aae0::unk10, Obj68aae0::unk18, Obj68aae0::unk20, Obj68aae0::unk28, Obj68aae0::unk30, Obj68aae0::unk38, Obj68aae0::unk40, Obj68aae0::unk48, Obj68aae0::unk50, Obj68aae0::unk58, Obj68aae0::unk60, Obj68aae0::unk68, Obj68aae0::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_68aae0
{
};

std::uint64_t Callee164c20(Member0_68aae0*);  // callee at 0x164c20, declared only
void Callee236ef0(std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x236ef0, declared only

// A partial view of the class that owns the function.
class Obj68aae0
{
public:
    void Function68aae0(std::uint32_t a_arg1);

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
    Member0_68aae0 unk70;  // 70
};
