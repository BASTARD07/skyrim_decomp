// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8eb8d0, Obj8eb8d0::Function8eb8d0, Callee8d9cf0, Member0_8eb8d0, Callee8dafd0, Member1_8eb8d0, Callee8db8f0, a_arg1, Obj8eb8d0::unk00, Obj8eb8d0::unk08, Obj8eb8d0::unk10, Obj8eb8d0::unk18, Obj8eb8d0::unk20, Obj8eb8d0::unk28, Obj8eb8d0::unk30, Obj8eb8d0::unk38, Obj8eb8d0::unk39, Obj8eb8d0::unk3A, Obj8eb8d0::unk3C, Obj8eb8d0::unk40, Obj8eb8d0::unk48, Obj8eb8d0::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8eb8d0
{
};

struct Member1_8eb8d0
{
};

void Callee8d9cf0();  // callee at 0x8d9cf0, declared only
void Callee8dafd0(Member0_8eb8d0*, std::uint64_t);  // callee at 0x8dafd0, declared only
void Callee8db8f0(Member1_8eb8d0*, std::uint64_t);  // callee at 0x8db8f0, declared only

// A partial view of the class that owns the function.
class Obj8eb8d0
{
public:
    void Function8eb8d0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_8eb8d0 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    Member1_8eb8d0 unk50;  // 50
};
