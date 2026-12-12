// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1202c70, Obj1202c70::Function1202c70, Member0_1202c70, Callee4ebbf0, Member1_1202c70, Callee293b10, Callee15a743c, Obj1202c70::unk00, Obj1202c70::unk08, Obj1202c70::unk09, Obj1202c70::unk0A, Obj1202c70::unk0C, Obj1202c70::unk10, Obj1202c70::unk18, Obj1202c70::unk20, Obj1202c70::unk28, Obj1202c70::unk30, Obj1202c70::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1202c70
{
};

struct Member1_1202c70
{
};

void Callee4ebbf0(Member0_1202c70*);  // callee at 0x4ebbf0, declared only
void Callee293b10(Member1_1202c70*);  // callee at 0x293b10, declared only
void Callee15a743c(void*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1202c70
{
public:
    void Function1202c70();

    std::uint64_t unk00;  // 00
    Member1_1202c70 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
    Member0_1202c70 unk38;  // 38
};
