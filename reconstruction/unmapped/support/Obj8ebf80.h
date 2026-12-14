// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8ebf80, Obj8ebf80::Function8ebf80, Callee8d9df0, Member0_8ebf80, Callee8db5c0, Callee8d8fd0, a_arg1, Obj8ebf80::unk00, Obj8ebf80::unk08, Obj8ebf80::unk10, Obj8ebf80::unk14, Obj8ebf80::unk18, Obj8ebf80::unk20, Obj8ebf80::unk28, Obj8ebf80::unk30, Obj8ebf80::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8ebf80;

struct Member0_8ebf80
{
};

void Callee8d9df0();  // callee at 0x8d9df0, declared only
void Callee8db5c0(Member0_8ebf80*, std::uint64_t);  // callee at 0x8db5c0, declared only
void Callee8d8fd0(Obj8ebf80*);  // callee at 0x8d8fd0, declared only

// A partial view of the class that owns the function.
class Obj8ebf80
{
public:
    void Function8ebf80(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_8ebf80 unk38;  // 38
};
