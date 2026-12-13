// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1326930, Obj1326930::Function1326930, g_unk1326930_0, Member0_1326930, Member1_1326930, Callee10d710, Member2_1326930, Obj1326930::unk00, Obj1326930::unk08, Obj1326930::unk10, Obj1326930::unk14, Obj1326930::unk18, Obj1326930::unk19, Obj1326930::unk1A, Obj1326930::unk1C, Obj1326930::unk20, Obj1326930::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1326930
{
};

struct Member1_1326930
{
};

struct Member2_1326930
{
};

extern Member1_1326930 g_unk1326930_0;

void Callee10d710(void*, Member1_1326930*, std::uint32_t);  // callee at 0x10d710, declared only

// A partial view of the class that owns the function.
class Obj1326930
{
public:
    void Function1326930();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    Member0_1326930 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    Member2_1326930 unk28;  // 28
};
