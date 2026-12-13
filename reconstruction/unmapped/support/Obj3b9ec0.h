// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3b9ec0, Obj3b9ec0::Function3b9ec0, Callee3be360, Member0_3b9ec0, Calleeeb11e0, Callee1eb3f0, Callee3b9f30, a_arg1, a_arg2, Obj3b9ec0::unk00, Obj3b9ec0::unk08, Obj3b9ec0::unk10, Obj3b9ec0::unk18, Obj3b9ec0::unk1A, Obj3b9ec0::unk1B, Obj3b9ec0::unk1C, Obj3b9ec0::unk20, Obj3b9ec0::unk28, Obj3b9ec0::unk30, Obj3b9ec0::unk38, Obj3b9ec0::unk40, Obj3b9ec0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj3b9ec0;

struct Member0_3b9ec0
{
};

void Callee3be360(Obj3b9ec0*, std::uint64_t);  // callee at 0x3be360, declared only
void Calleeeb11e0(std::uint64_t, Member0_3b9ec0*);  // callee at 0xeb11e0, declared only
std::uint64_t Callee1eb3f0(Obj3b9ec0*);  // callee at 0x1eb3f0, declared only
void Callee3b9f30(std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x3b9f30, declared only

// A partial view of the class that owns the function.
class Obj3b9ec0
{
public:
    void Function3b9ec0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member0_3b9ec0 unk48;  // 48
};
