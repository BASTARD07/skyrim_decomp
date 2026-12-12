// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj136ff0, Obj136ff0::Function136ff0, Member0_136ff0, Calleece7ac0, a_arg1, Obj136ff0::unk00, Obj136ff0::unk08, Obj136ff0::unk10, Obj136ff0::unk18, Obj136ff0::unk20, Obj136ff0::unk28, Obj136ff0::unk30, Obj136ff0::unk38, Obj136ff0::unk40, Obj136ff0::unk48, Obj136ff0::unk50, Obj136ff0::unk58, Obj136ff0::unk60, Obj136ff0::unk68, Obj136ff0::unk70, Obj136ff0::unk78, Obj136ff0::unk80, Obj136ff0::unk88, Obj136ff0::unk90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_136ff0
{
};

void Calleece7ac0(std::uint64_t, Member0_136ff0*);  // callee at 0xce7ac0, declared only

// A partial view of the class that owns the function.
class Obj136ff0
{
public:
    std::uint64_t Function136ff0(std::uint64_t a_arg1);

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
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    Member0_136ff0 unk90;  // 90
};
