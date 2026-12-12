// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13ff9b0, Obj13ff9b0::Function13ff9b0, g_unk13ff9b0_0, g_unk13ff9b0_1, Member0_13ff9b0, Callee13ee540, local, a_arg1, a_arg2, a_arg3, Local13ff9b0, Member1_13ff9b0, Local13ff9b0::unk00, Local13ff9b0::unk08, Local13ff9b0::unk10, Local13ff9b0::unk18, DataB13ff9b0, DataB13ff9b0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13ff9b0;
struct Local13ff9b0;
struct DataB13ff9b0;

struct Member0_13ff9b0
{
};

struct Member1_13ff9b0
{
};

struct Local13ff9b0
{
    Member1_13ff9b0* unk00;  // 00
    Obj13ff9b0* unk08;  // 08
    DataB13ff9b0* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB13ff9b0
{
    std::uint64_t unk00;  // 00
};

extern Member1_13ff9b0 g_unk13ff9b0_0;
extern Member0_13ff9b0 g_unk13ff9b0_1;

void Callee13ee540(Local13ff9b0*, Member0_13ff9b0*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x13ee540, declared only

// A partial view of the class that owns the function.
class Obj13ff9b0
{
public:
    void Function13ff9b0(std::uint64_t a_arg1, DataB13ff9b0* a_arg2, std::uint64_t a_arg3);
};
