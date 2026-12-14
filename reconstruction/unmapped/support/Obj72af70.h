// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj72af70, Obj72af70::Function72af70, Callee6e9b70, Callee7200b0, a_arg1, Obj72af70::unk00, Obj72af70::unk08, Obj72af70::unk10, Obj72af70::unk18, Obj72af70::unk20, Obj72af70::unk28, Obj72af70::unk30, Obj72af70::unk38, Obj72af70::unk40, Obj72af70::unk48, Obj72af70::unk50, Obj72af70::unk58, Obj72af70::unk60, Obj72af70::unk68, Obj72af70::unk70, Obj72af70::unk78, Obj72af70::unk80, Obj72af70::unk88, Obj72af70::unk90, Obj72af70::unk98, Obj72af70::unkA0, Obj72af70::unkA8, Obj72af70::unkB0, Obj72af70::unkB8, Obj72af70::unkC0, Obj72af70::unkC8, Obj72af70::unkD0, Obj72af70::unkD8, Obj72af70::unkE0, Obj72af70::unkE8, Obj72af70::unkF0, Obj72af70::unkF8, Obj72af70::unk100, Obj72af70::unk108, Obj72af70::unk110, Obj72af70::unk114: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj72af70;

void Callee6e9b70(Obj72af70*, std::uint64_t, std::uint32_t);  // callee at 0x6e9b70, declared only
void Callee7200b0();  // callee at 0x7200b0, declared only

// A partial view of the class that owns the function.
class Obj72af70
{
public:
    void Function72af70(std::uint64_t a_arg1);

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
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint32_t unk110;  // 110
    std::uint32_t unk114;  // 114
};
