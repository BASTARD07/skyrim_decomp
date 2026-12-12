// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1400da0, Obj1400da0::Function1400da0, g_unk1400da0_0, g_unk1400da0_1, Member0_1400da0, Callee13ee540, local, a_arg1, a_arg2, a_arg3, Local1400da0, Member1_1400da0, Local1400da0::unk00, Local1400da0::unk08, Local1400da0::unk10, Local1400da0::unk18, DataB1400da0, DataB1400da0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1400da0;
struct Local1400da0;
struct DataB1400da0;

struct Member0_1400da0
{
};

struct Member1_1400da0
{
};

struct Local1400da0
{
    Member1_1400da0* unk00;  // 00
    Obj1400da0* unk08;  // 08
    DataB1400da0* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB1400da0
{
    std::uint64_t unk00;  // 00
};

extern Member1_1400da0 g_unk1400da0_0;
extern Member0_1400da0 g_unk1400da0_1;

void Callee13ee540(Local1400da0*, Member0_1400da0*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x13ee540, declared only

// A partial view of the class that owns the function.
class Obj1400da0
{
public:
    void Function1400da0(std::uint64_t a_arg1, DataB1400da0* a_arg2, std::uint64_t a_arg3);
};
