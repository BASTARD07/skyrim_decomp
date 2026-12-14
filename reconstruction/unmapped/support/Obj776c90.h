// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj776c90, Obj776c90::Function776c90, Callee7206a0, Callee74a4d0, Callee6c8a80, Callee776d10, a_arg1, Obj776c90::unk00, Obj776c90::unk08, Obj776c90::unk10, Obj776c90::unk18, Obj776c90::unk20, Obj776c90::unk28, Obj776c90::unk30, Obj776c90::unk38, Obj776c90::unk40, Obj776c90::unk48, Obj776c90::unk50, Obj776c90::unk58, Obj776c90::unk60, Obj776c90::unk68, Obj776c90::unk70, Obj776c90::unk78, Obj776c90::unk80, Obj776c90::unk88, Obj776c90::unk90, Obj776c90::unk98, Obj776c90::unkA0, Obj776c90::unkA8, Obj776c90::unkB0, Obj776c90::unkB8, Obj776c90::unkC0, Obj776c90::unkC8, Obj776c90::unkD0, Obj776c90::unkD8, Obj776c90::unkE0, Obj776c90::unkE8, Obj776c90::unkF0, Obj776c90::unkF8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj776c90;

std::uint64_t Callee7206a0(void*);  // callee at 0x7206a0, declared only
std::uint8_t Callee74a4d0();  // callee at 0x74a4d0, declared only
std::uint32_t Callee6c8a80(Obj776c90*, std::uint32_t);  // callee at 0x6c8a80, declared only
void Callee776d10(Obj776c90*);  // callee at 0x776d10, declared only

// A partial view of the class that owns the function.
class Obj776c90
{
public:
    std::uint32_t Function776c90(std::uint32_t a_arg1);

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
