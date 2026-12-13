// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj504870, Obj504870::Function504870, Member0_504870, Callee50a490, Member1_504870, Obj504870::unk00, Obj504870::unk08, Obj504870::unk10, Obj504870::unk11, Obj504870::unk12, Obj504870::unk14, Obj504870::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_504870
{
};

struct Member1_504870
{
};

void Callee50a490(void*, std::uint8_t);  // callee at 0x50a490, declared only

// A partial view of the class that owns the function.
class Obj504870
{
public:
    void Function504870();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_504870 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member1_504870 unk18;  // 18
};
