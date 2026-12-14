// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj68cb60, Obj68cb60::Function68cb60, Callee6f6470, Callee6f64b0, a_arg1, a_arg2, Obj68cb60::unk00, Obj68cb60::unk08, Obj68cb60::unk10, Obj68cb60::unk18, Obj68cb60::unk20, Obj68cb60::unk28, Obj68cb60::unk30, Obj68cb60::unk38, Obj68cb60::unk40, Obj68cb60::unk48, Obj68cb60::unk50, Obj68cb60::unk58, Obj68cb60::unk60, Obj68cb60::unk68, Obj68cb60::unk70, Obj68cb60::unk78, Obj68cb60::unk80, Obj68cb60::unk88, Obj68cb60::unk90, Obj68cb60::unk98, Obj68cb60::unkA0, Obj68cb60::unkA8, Obj68cb60::unkB0, Obj68cb60::unkB8, Obj68cb60::unkC0, Obj68cb60::unkC8, Obj68cb60::unkD0, Obj68cb60::unkD8, Obj68cb60::unkE0, Obj68cb60::unkE8, Obj68cb60::unkF0, Obj68cb60::unkF8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee6f6470(void*);  // callee at 0x6f6470, declared only
void Callee6f64b0(void*, std::uint32_t, std::uint64_t);  // callee at 0x6f64b0, declared only

// A partial view of the class that owns the function.
class Obj68cb60
{
public:
    void Function68cb60(std::uint32_t a_arg1, std::uint64_t a_arg2);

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
