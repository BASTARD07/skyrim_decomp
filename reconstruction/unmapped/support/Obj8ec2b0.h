// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8ec2b0, Obj8ec2b0::Function8ec2b0, Callee8d9df0, Member0_8ec2b0, Callee8db7e0, Callee8d8fd0, a_arg1, Obj8ec2b0::unk00, Obj8ec2b0::unk08, Obj8ec2b0::unk10, Obj8ec2b0::unk14, Obj8ec2b0::unk18, Obj8ec2b0::unk20, Obj8ec2b0::unk28, Obj8ec2b0::unk30, Obj8ec2b0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8ec2b0;

struct Member0_8ec2b0
{
};

void Callee8d9df0();  // callee at 0x8d9df0, declared only
void Callee8db7e0(Member0_8ec2b0*, std::uint64_t);  // callee at 0x8db7e0, declared only
void Callee8d8fd0(Obj8ec2b0*);  // callee at 0x8d8fd0, declared only

// A partial view of the class that owns the function.
class Obj8ec2b0
{
public:
    void Function8ec2b0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_8ec2b0 unk38;  // 38
};
