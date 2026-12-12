// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj675680, Obj675680::Function675680, Callee687080, Callee6fe7a0, Obj675680::unk00, Obj675680::unk08, Obj675680::unk10, Obj675680::unk18, Obj675680::unk20, Obj675680::unk28, Obj675680::unk30, Obj675680::unk38, Obj675680::unk40, Obj675680::unk48, Obj675680::unk50, Obj675680::unk58, Obj675680::unk60, Obj675680::unk68, Obj675680::unk70, Obj675680::unk78, Obj675680::unk80, Obj675680::unk88, Obj675680::unk90, Obj675680::unk98, Obj675680::unkA0, Obj675680::unkA8, Obj675680::unkB0, Obj675680::unkB8, Obj675680::unkC0, Obj675680::unkC8, Obj675680::unkD0, Obj675680::unkD8, Obj675680::unkE0, Obj675680::unkE8, Obj675680::unkF0, Obj675680::unkF8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj675680;

void Callee687080(Obj675680*, std::uint32_t);  // callee at 0x687080, declared only
void Callee6fe7a0(void*, std::uint8_t);  // callee at 0x6fe7a0, declared only

// A partial view of the class that owns the function.
class Obj675680
{
public:
    void Function675680();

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
    void* unkF8;  // F8
};
