// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8eaeb0, Obj8eaeb0::Function8eaeb0, Callee8d9cf0, Member0_8eaeb0, Callee8f0e30, Member1_8eaeb0, Callee8dc6a0, a_arg1, Obj8eaeb0::unk00, Obj8eaeb0::unk08, Obj8eaeb0::unk10, Obj8eaeb0::unk18, Obj8eaeb0::unk20, Obj8eaeb0::unk28, Obj8eaeb0::unk30, Obj8eaeb0::unk38, Obj8eaeb0::unk39, Obj8eaeb0::unk3A, Obj8eaeb0::unk3C, Obj8eaeb0::unk40, Obj8eaeb0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8eaeb0
{
};

struct Member1_8eaeb0
{
};

void Callee8d9cf0();  // callee at 0x8d9cf0, declared only
void Callee8f0e30(Member0_8eaeb0*, std::uint64_t);  // callee at 0x8f0e30, declared only
void Callee8dc6a0(Member1_8eaeb0*, std::uint64_t);  // callee at 0x8dc6a0, declared only

// A partial view of the class that owns the function.
class Obj8eaeb0
{
public:
    void Function8eaeb0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_8eaeb0 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    Member1_8eaeb0 unk48;  // 48
};
