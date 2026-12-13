// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f7270, Obj15f7270::Function15f7270, Callee1602d50, Callee15f6f10, Callee1602ad0, Callee15ea7d0, a_arg1, Obj15f7270::unk00, Obj15f7270::unk08, Obj15f7270::unk10, Obj15f7270::unk18, Obj15f7270::unk20, Obj15f7270::unk28, Obj15f7270::unk30, Obj15f7270::unk38, Obj15f7270::unk40, Obj15f7270::unk48, Obj15f7270::unk50, Obj15f7270::unk58, Obj15f7270::unk60, Obj15f7270::unk68, Obj15f7270::unk70, Obj15f7270::unk74, Obj15f7270::unk78, Obj15f7270::unk80, Obj15f7270::unk88, Obj15f7270::unk89, Obj15f7270::unk8A, Obj15f7270::unk8C, Obj15f7270::unk90, Obj15f7270::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15f7270;

void Callee1602d50(void*);  // callee at 0x1602d50, declared only
std::uint32_t Callee15f6f10(Obj15f7270*);  // callee at 0x15f6f10, declared only
std::uint32_t Callee1602ad0(void*);  // callee at 0x1602ad0, declared only
void Callee15ea7d0(void*);  // callee at 0x15ea7d0, declared only

// A partial view of the class that owns the function.
class Obj15f7270
{
public:
    void Function15f7270(std::uint8_t a_arg1);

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
    void* unk68;  // 68
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint8_t unk88;  // 88
    std::uint8_t unk89;  // 89
    std::uint16_t unk8A;  // 8A
    std::uint32_t unk8C;  // 8C
    std::uint64_t unk90;  // 90
    void* unk98;  // 98
};
