// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1100bc0, Obj1100bc0::Function1100bc0, Member0_1100bc0, Callee1100b30, Member1_1100bc0, Callee1100aa0, Obj1100bc0::unk00, Obj1100bc0::unk08, Obj1100bc0::unk10, Obj1100bc0::unk11, Obj1100bc0::unk12, Obj1100bc0::unk14, Obj1100bc0::unk18, Obj1100bc0::unk20, Obj1100bc0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1100bc0
{
};

struct Member1_1100bc0
{
};

void Callee1100b30(Member0_1100bc0*);  // callee at 0x1100b30, declared only
void Callee1100aa0(Member1_1100bc0*);  // callee at 0x1100aa0, declared only

// A partial view of the class that owns the function.
class Obj1100bc0
{
public:
    void Function1100bc0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_1100bc0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member1_1100bc0 unk28;  // 28
};
