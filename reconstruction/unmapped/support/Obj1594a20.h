// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1594a20, Obj1594a20::Function1594a20, g_unk1594a20_0, Member0_1594a20, Calleece40a0, Calleece4260, g_unk1594a20_1, Member1_1594a20, Obj1594a20::unk00, Obj1594a20::unk08, Obj1594a20::unk10, Obj1594a20::unk18, Obj1594a20::unk19, Obj1594a20::unk1A, Obj1594a20::unk1C, Obj1594a20::unk20, Obj1594a20::unk28, Obj1594a20::unk30, Obj1594a20::unk38, Obj1594a20::unk40, Obj1594a20::unk48, Obj1594a20::unk50, Obj1594a20::unk58, Obj1594a20::unk60, Obj1594a20::unk68, Obj1594a20::unk70, Obj1594a20::unk78, Obj1594a20::unk80, Obj1594a20::unk88, Obj1594a20::unk90, Obj1594a20::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1594a20
{
};

struct Member1_1594a20
{
};

extern std::uint64_t g_unk1594a20_0;
extern std::uint64_t g_unk1594a20_1;

void Calleece40a0(void*, std::uint32_t, std::uint64_t);  // callee at 0xce40a0, declared only
void Calleece4260(void*, std::uint32_t);  // callee at 0xce4260, declared only

// A partial view of the class that owns the function.
class Obj1594a20
{
public:
    void Function1594a20();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_1594a20 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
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
    std::uint64_t unk90;  // 90
    Member1_1594a20 unk98;  // 98
};
