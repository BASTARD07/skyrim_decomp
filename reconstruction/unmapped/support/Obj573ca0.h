// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj573ca0, Obj573ca0::Function573ca0, g_unk573ca0_0, Callee1252f90, Callee5738d0, Callee572190, a_arg1, Obj573ca0::unk00, Obj573ca0::unk08, Obj573ca0::unk10, Obj573ca0::unk18, Obj573ca0::unk20, Obj573ca0::unk28, Obj573ca0::unk30, Obj573ca0::unk38, Obj573ca0::unk40, Obj573ca0::unk48, Obj573ca0::unk50, Obj573ca0::unk58, Obj573ca0::unk60, Obj573ca0::unk68, Obj573ca0::unk70, Obj573ca0::unk78, Obj573ca0::unk80, Obj573ca0::unk88, Obj573ca0::unk90, Obj573ca0::unk98, Obj573ca0::unkA0, Obj573ca0::unkA8, Obj573ca0::unkB0, Obj573ca0::unkB8, Obj573ca0::unkC0, Obj573ca0::unkC8, Obj573ca0::unkD0, Obj573ca0::unkD8, Obj573ca0::unkE0, Obj573ca0::unkE8, Obj573ca0::unkF0, Obj573ca0::unkF8, Obj573ca0::unkF9: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj573ca0;

extern std::uint64_t g_unk573ca0_0;

std::uint8_t Callee1252f90(std::uint64_t);  // callee at 0x1252f90, declared only
void Callee5738d0(Obj573ca0*);  // callee at 0x5738d0, declared only
void Callee572190();  // callee at 0x572190, declared only

// A partial view of the class that owns the function.
class Obj573ca0
{
public:
    void Function573ca0(std::uint32_t a_arg1);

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
    std::uint8_t unkF8;  // F8
    std::uint8_t unkF9;  // F9
};
