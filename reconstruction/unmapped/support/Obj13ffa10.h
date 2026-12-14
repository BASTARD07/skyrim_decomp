// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13ffa10, Obj13ffa10::Function13ffa10, g_unk13ffa10_0, g_unk13ffa10_1, Member0_13ffa10, Callee13ee540, local, a_arg1, a_arg2, a_arg3, Local13ffa10, Member1_13ffa10, Local13ffa10::unk00, Local13ffa10::unk08, Local13ffa10::unk10, Local13ffa10::unk18, DataB13ffa10, DataB13ffa10::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13ffa10;
struct Local13ffa10;
struct DataB13ffa10;

struct Member0_13ffa10
{
};

struct Member1_13ffa10
{
};

struct Local13ffa10
{
    Member1_13ffa10* unk00;  // 00
    Obj13ffa10* unk08;  // 08
    DataB13ffa10* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB13ffa10
{
    std::uint64_t unk00;  // 00
};

extern Member1_13ffa10 g_unk13ffa10_0;
extern Member0_13ffa10 g_unk13ffa10_1;

void Callee13ee540(Local13ffa10*, Member0_13ffa10*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x13ee540, declared only

// A partial view of the class that owns the function.
class Obj13ffa10
{
public:
    void Function13ffa10(std::uint64_t a_arg1, DataB13ffa10* a_arg2, std::uint64_t a_arg3);
};
