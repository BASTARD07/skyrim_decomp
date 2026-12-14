// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj62e240, Obj62e240::Function62e240, Callee632b80, Callee15a743c, a_arg1, Obj62e240::unk00, Obj62e240::unk08, Obj62e240::unk10, Obj62e240::unk18, Obj62e240::unk20, Obj62e240::unk28, Obj62e240::unk30, Obj62e240::unk38, Obj62e240::unk40, Obj62e240::unk48, Obj62e240::unk50, Obj62e240::unk58, Obj62e240::unk60, Obj62e240::unk68, Obj62e240::unk70, Obj62e240::unk78, Obj62e240::unk80, Obj62e240::unk88, Obj62e240::unk90, Obj62e240::unk98, Obj62e240::unkA0, Obj62e240::unkA8, Obj62e240::unkB0, Obj62e240::unkB8, Obj62e240::unkC0, Obj62e240::unkC8, Obj62e240::unkD0, Obj62e240::unkD8, Obj62e240::unkE0, Obj62e240::unkE8, Obj62e240::unkF0, Obj62e240::unkF8, Obj62e240::unk100, Obj62e240::unk108, Obj62e240::unk110, Obj62e240::unk118, Obj62e240::unk120: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj62e240;

void Callee632b80();  // callee at 0x632b80, declared only
void Callee15a743c(Obj62e240*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj62e240
{
public:
    Obj62e240& Function62e240(std::uint32_t a_arg1);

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
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
};
