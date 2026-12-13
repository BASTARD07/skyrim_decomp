// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a53a0, Obj11a53a0::Function11a53a0, Callee11a5950, Member0_11a53a0, Callee11b16e0, a_arg1, a_arg2, a_arg3, Obj11a53a0::unk00, Obj11a53a0::unk08, Obj11a53a0::unk10, Obj11a53a0::unk18, Obj11a53a0::unk20, Obj11a53a0::unk28, Obj11a53a0::unk30, Obj11a53a0::unk38, Obj11a53a0::unk40, Obj11a53a0::unk48, Obj11a53a0::unk50, Obj11a53a0::unk58, Obj11a53a0::unk60, Obj11a53a0::unk68, Obj11a53a0::unk70, Obj11a53a0::unk78, Obj11a53a0::unk80, Obj11a53a0::unk88, Obj11a53a0::unk90, Obj11a53a0::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11a53a0;

struct Member0_11a53a0
{
};

void Callee11a5950(Obj11a53a0*, void*, std::uint64_t, std::uint32_t);  // callee at 0x11a5950, declared only
void Callee11b16e0(Member0_11a53a0*, std::uint64_t, std::uint32_t);  // callee at 0x11b16e0, declared only

// A partial view of the class that owns the function.
class Obj11a53a0
{
public:
    void Function11a53a0(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);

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
    void* unk88;  // 88
    std::uint64_t unk90;  // 90
    Member0_11a53a0 unk98;  // 98
};
