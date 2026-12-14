// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9c0bb0, Obj9c0bb0::Function9c0bb0, Member0_9c0bb0, Callee383b70, Member1_9c0bb0, Calleeeb1100, Callee1496d90, Callee15a743c, a_arg1, Obj9c0bb0::unk00, Obj9c0bb0::unk08, Obj9c0bb0::unk09, Obj9c0bb0::unk0A, Obj9c0bb0::unk0C, Obj9c0bb0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj9c0bb0;

struct Member0_9c0bb0
{
};

struct Member1_9c0bb0
{
};

void Callee383b70(Member0_9c0bb0*);  // callee at 0x383b70, declared only
void Calleeeb1100(Member1_9c0bb0*);  // callee at 0xeb1100, declared only
void Callee1496d90(Obj9c0bb0*);  // callee at 0x1496d90, declared only
void Callee15a743c(Obj9c0bb0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj9c0bb0
{
public:
    Obj9c0bb0& Function9c0bb0(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    Member1_9c0bb0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member0_9c0bb0 unk10;  // 10
};
