// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8a5260, Obj8a5260::Function8a5260, Callee8e50d0, Callee854fa0, Member0_8a5260, Callee8e44b0, a_arg1, Obj8a5260::unk00, Obj8a5260::unk08, Obj8a5260::unk10, Obj8a5260::unk18, Obj8a5260::unk20, Obj8a5260::unk28, Obj8a5260::unk30, Obj8a5260::unk38, Obj8a5260::unk40, Obj8a5260::unk48, Obj8a5260::unk50, Obj8a5260::unk58, Obj8a5260::unk60, Obj8a5260::unk68, Obj8a5260::unk70, Obj8a5260::unk78, Obj8a5260::unk80, Obj8a5260::unk88, Obj8a5260::unk90, Obj8a5260::unk98, Obj8a5260::unkA0, Obj8a5260::unkA8, Obj8a5260::unkB0, Obj8a5260::unkB8, Obj8a5260::unkC0, Obj8a5260::unkC8, Obj8a5260::unkD0, Obj8a5260::unkD8, Obj8a5260::unkE0, Obj8a5260::unkE8, Obj8a5260::unkF0, Obj8a5260::unkF8, Obj8a5260::unk100, Obj8a5260::unk108, Obj8a5260::unk110, Obj8a5260::unk118, Obj8a5260::unk120: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8a5260
{
};

void Callee8e50d0();  // callee at 0x8e50d0, declared only
void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee8e44b0(Member0_8a5260*, std::uint64_t);  // callee at 0x8e44b0, declared only

// A partial view of the class that owns the function.
class Obj8a5260
{
public:
    void Function8a5260(std::uint64_t a_arg1);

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
    void* unk118;  // 118
    Member0_8a5260 unk120;  // 120
};
