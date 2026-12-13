// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f7150, Obj15f7150::Function15f7150, Callee1602f10, Callee15f6f10, Callee1602c20, Obj15f7150::unk00, Obj15f7150::unk08, Obj15f7150::unk10, Obj15f7150::unk18, Obj15f7150::unk20, Obj15f7150::unk28, Obj15f7150::unk30, Obj15f7150::unk38, Obj15f7150::unk40, Obj15f7150::unk48, Obj15f7150::unk50, Obj15f7150::unk58, Obj15f7150::unk60, Obj15f7150::unk68, Obj15f7150::unk70, Obj15f7150::unk74, Obj15f7150::unk78, Obj15f7150::unk80, Obj15f7150::unk88: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15f7150;

void Callee1602f10(void*);  // callee at 0x1602f10, declared only
void Callee15f6f10(Obj15f7150*);  // callee at 0x15f6f10, declared only
void Callee1602c20(void*);  // callee at 0x1602c20, declared only

// A partial view of the class that owns the function.
class Obj15f7150
{
public:
    void Function15f7150();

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
};
