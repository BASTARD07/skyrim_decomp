// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1282090, Obj1282090::Function1282090, Member0_1282090, Calleece7b10, Member1_1282090, Calleeeb1100, Member2_1282090, Callee125ad10, Obj1282090::unk00, Obj1282090::unk08, Obj1282090::unk09, Obj1282090::unk0A, Obj1282090::unk0C, Obj1282090::unk10, Obj1282090::unk18, Obj1282090::unk20, Obj1282090::unk28, Obj1282090::unk30, Obj1282090::unk31, Obj1282090::unk32, Obj1282090::unk34, Obj1282090::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1282090
{
};

struct Member1_1282090
{
};

struct Member2_1282090
{
};

void Calleece7b10(Member0_1282090*);  // callee at 0xce7b10, declared only
void Calleeeb1100(Member1_1282090*);  // callee at 0xeb1100, declared only
void Callee125ad10(Member2_1282090*);  // callee at 0x125ad10, declared only

// A partial view of the class that owns the function.
class Obj1282090
{
public:
    void Function1282090();

    std::uint64_t unk00;  // 00
    Member2_1282090 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member1_1282090 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    Member0_1282090 unk38;  // 38
};
