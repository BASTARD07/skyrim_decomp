// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14010c0, Obj14010c0::Function14010c0, g_unk14010c0_0, g_unk14010c0_1, Member0_14010c0, Callee1448b90, g_unk14010c0_2, Member1_14010c0, Member2_14010c0, g_unk14010c0_3, Member3_14010c0, Member4_14010c0, g_unk14010c0_4, Member5_14010c0, Member6_14010c0, g_unk14010c0_5, Member7_14010c0, Member8_14010c0, local, a_arg1, a_arg2, a_arg3, Local14010c0, Member9_14010c0, Local14010c0::unk00, Local14010c0::unk08, Local14010c0::unk10, Local14010c0::unk18, DataA14010c0, DataA14010c0::unk00, DataA14010c0::unk08, DataA14010c0::unk09, DataA14010c0::unk0A, DataA14010c0::unk0C, DataA14010c0::unk10, DataA14010c0::unk11, DataA14010c0::unk12, DataA14010c0::unk14, DataA14010c0::unk18, DataA14010c0::unk19, DataA14010c0::unk1A, DataA14010c0::unk1C, DataA14010c0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14010c0;
struct Local14010c0;
struct DataA14010c0;

struct Member0_14010c0
{
};

struct Member1_14010c0
{
};

struct Member2_14010c0
{
};

struct Member3_14010c0
{
};

struct Member4_14010c0
{
};

struct Member5_14010c0
{
};

struct Member6_14010c0
{
};

struct Member7_14010c0
{
};

struct Member8_14010c0
{
};

struct Member9_14010c0
{
};

struct Local14010c0
{
    Member9_14010c0* unk00;  // 00
    Obj14010c0* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataA14010c0
{
    std::uint64_t unk00;  // 00
    Member2_14010c0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member4_14010c0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member8_14010c0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    Member6_14010c0 unk20;  // 20
};

extern Member9_14010c0 g_unk14010c0_0;
extern Member0_14010c0 g_unk14010c0_1;
extern Member1_14010c0 g_unk14010c0_2;
extern Member3_14010c0 g_unk14010c0_3;
extern Member5_14010c0 g_unk14010c0_4;
extern Member7_14010c0 g_unk14010c0_5;

std::uint8_t Callee1448b90(Local14010c0*, void*, void*, std::uint32_t, std::uint8_t);  // callee at 0x1448b90, declared only

// A partial view of the class that owns the function.
class Obj14010c0
{
public:
    void Function14010c0(DataA14010c0* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
