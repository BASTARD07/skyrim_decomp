// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj877930, Obj877930::Function877930, Callee854fa0, Member0_877930, Callee875bf0, Member1_877930, Callee736e90, Member2_877930, a_arg1, Obj877930::unk00, Obj877930::unk08, Obj877930::unk09, Obj877930::unk0A, Obj877930::unk0C, Obj877930::unk10, Obj877930::unk18, Obj877930::unk20, Obj877930::unk21, Obj877930::unk22, Obj877930::unk24, Obj877930::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_877930
{
};

struct Member1_877930
{
};

struct Member2_877930
{
};

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee875bf0(Member0_877930*, std::uint64_t);  // callee at 0x875bf0, declared only
void Callee736e90(void*, std::uint64_t);  // callee at 0x736e90, declared only

// A partial view of the class that owns the function.
class Obj877930
{
public:
    void Function877930(std::uint64_t a_arg1);

    void* unk00;  // 00
    Member0_877930 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member2_877930 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    Member1_877930 unk28;  // 28
};
