// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b2120, Obj8b2120::Function8b2120, Member0_8b2120, Callee639f00, Member1_8b2120, Member2_8b2120, Callee736e90, Callee8732f0, a_arg1, Obj8b2120::unk00, Obj8b2120::unk08, Obj8b2120::unk10, Obj8b2120::unk11, Obj8b2120::unk12, Obj8b2120::unk14, Obj8b2120::unk15, Obj8b2120::unk16, Obj8b2120::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8b2120
{
};

struct Member1_8b2120
{
};

struct Member2_8b2120
{
};

void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee736e90(Member2_8b2120*, std::uint64_t);  // callee at 0x736e90, declared only
void Callee8732f0(std::uint64_t, void*);  // callee at 0x8732f0, declared only

// A partial view of the class that owns the function.
class Obj8b2120
{
public:
    void Function8b2120(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    Member0_8b2120 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    Member1_8b2120 unk14;  // 14
    std::uint8_t unk15;  // 15
    std::uint16_t unk16;  // 16
    Member2_8b2120 unk18;  // 18
};
