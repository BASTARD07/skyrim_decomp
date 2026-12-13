// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb14ed0, Objb14ed0::Functionb14ed0, Calleeacae70, Calleeb58b50, Calleeb56640, Calleeaa2770, Calleeb58b80, a_arg1, Objb14ed0::unk00, Objb14ed0::unk08, Objb14ed0::unk10, Objb14ed0::unk18, Objb14ed0::unk20, Objb14ed0::unk28, Objb14ed0::unk30, Objb14ed0::unk38, Objb14ed0::unk40, Objb14ed0::unk48, Objb14ed0::unk50, Objb14ed0::unk58, Objb14ed0::unk60, Objb14ed0::unk68, Objb14ed0::unk70, Objb14ed0::unk78, Objb14ed0::unk80, Objb14ed0::unk88, Objb14ed0::unk90, Objb14ed0::unk98, Objb14ed0::unkA0, Objb14ed0::unkA8, Objb14ed0::unkB0, Objb14ed0::unkB8, Objb14ed0::unkC0, Objb14ed0::unkC8, Objb14ed0::unkD0, Objb14ed0::unkD8, Objb14ed0::unkE0, Objb14ed0::unkE8, Objb14ed0::unkF0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleeacae70(std::uint64_t);  // callee at 0xacae70, declared only
void Calleeb58b50(std::uint64_t);  // callee at 0xb58b50, declared only
void Calleeb56640(std::uint64_t, void*);  // callee at 0xb56640, declared only
void Calleeaa2770(void*);  // callee at 0xaa2770, declared only
void Calleeb58b80(std::uint64_t);  // callee at 0xb58b80, declared only

// A partial view of the class that owns the function.
class Objb14ed0
{
public:
    void Functionb14ed0(std::uint64_t a_arg1);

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
    void* unkE8;  // E8
    void* unkF0;  // F0
};
