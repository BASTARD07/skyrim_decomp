// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj672570, Obj672570::Function672570, Callee728e30, Callee728e50, g_unk672570_0, Callee602200, Callee728ea0, Obj672570::unk00, Obj672570::unk08, Obj672570::unk10, Obj672570::unk18, Obj672570::unk20, Obj672570::unk28, Obj672570::unk30, Obj672570::unk38, Obj672570::unk40, Obj672570::unk48, Obj672570::unk50, Obj672570::unk58, Obj672570::unk60, Obj672570::unk68, Obj672570::unk70, Obj672570::unk78, Obj672570::unk80, Obj672570::unk88, Obj672570::unk90, Obj672570::unk98, Obj672570::unkA0, Obj672570::unkA8, Obj672570::unkB0, Obj672570::unkB8, Obj672570::unkC0, Obj672570::unkC8, Obj672570::unkD0, Obj672570::unkD8, Obj672570::unkE0, Obj672570::unkE8, Obj672570::unkF0, Obj672570::unkF8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk672570_0;

std::uint64_t Callee728e30(void*);  // callee at 0x728e30, declared only
void Callee728e50(void*, std::uint32_t);  // callee at 0x728e50, declared only
void Callee602200(std::uint64_t, std::uint64_t);  // callee at 0x602200, declared only
void Callee728ea0(void*, std::uint32_t, std::uint32_t);  // callee at 0x728ea0, declared only

// A partial view of the class that owns the function.
class Obj672570
{
public:
    void Function672570();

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
