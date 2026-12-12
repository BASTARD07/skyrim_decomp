// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8eb330, Obj8eb330::Function8eb330, Callee8d9cf0, Member0_8eb330, Callee8da840, Member1_8eb330, Callee8dc6a0, a_arg1, Obj8eb330::unk00, Obj8eb330::unk08, Obj8eb330::unk10, Obj8eb330::unk18, Obj8eb330::unk20, Obj8eb330::unk28, Obj8eb330::unk30, Obj8eb330::unk38, Obj8eb330::unk39, Obj8eb330::unk3A, Obj8eb330::unk3C, Obj8eb330::unk40, Obj8eb330::unk48, Obj8eb330::unk50, Obj8eb330::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8eb330
{
};

struct Member1_8eb330
{
};

void Callee8d9cf0();  // callee at 0x8d9cf0, declared only
void Callee8da840(Member0_8eb330*, std::uint64_t);  // callee at 0x8da840, declared only
void Callee8dc6a0(Member1_8eb330*, std::uint64_t);  // callee at 0x8dc6a0, declared only

// A partial view of the class that owns the function.
class Obj8eb330
{
public:
    void Function8eb330(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_8eb330 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Member1_8eb330 unk58;  // 58
};
