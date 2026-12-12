// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj143b160, Obj143b160::Function143b160, g_unk143b160_0, g_unk143b160_1, Member0_143b160, Callee1448370, local, a_arg1, a_arg2, a_arg3, Local143b160, Member1_143b160, Local143b160::unk00, Local143b160::unk08, Local143b160::unk10, Local143b160::unk18, DataB143b160, DataB143b160::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj143b160;
struct Local143b160;
struct DataB143b160;

struct Member0_143b160
{
};

struct Member1_143b160
{
};

struct Local143b160
{
    Member1_143b160* unk00;  // 00
    Obj143b160* unk08;  // 08
    DataB143b160* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB143b160
{
    std::uint64_t unk00;  // 00
};

extern Member1_143b160 g_unk143b160_0;
extern Member0_143b160 g_unk143b160_1;

void Callee1448370(Local143b160*, Member0_143b160*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x1448370, declared only

// A partial view of the class that owns the function.
class Obj143b160
{
public:
    void Function143b160(std::uint64_t a_arg1, DataB143b160* a_arg2, std::uint64_t a_arg3);
};
