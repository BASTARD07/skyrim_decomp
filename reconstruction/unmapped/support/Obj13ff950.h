// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13ff950, Obj13ff950::Function13ff950, g_unk13ff950_0, g_unk13ff950_1, g_unk13ff950_2, Member0_13ff950, Member1_13ff950, Callee13e9bf0, local, a_arg1, a_arg2, a_arg3, Local13ff950, Member2_13ff950, Local13ff950::unk00, Local13ff950::unk08, Local13ff950::unk10, Local13ff950::unk18, DataB13ff950, DataB13ff950::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13ff950;
struct Local13ff950;
struct DataB13ff950;

struct Member0_13ff950
{
};

struct Member1_13ff950
{
};

struct Member2_13ff950
{
};

struct Local13ff950
{
    Member2_13ff950* unk00;  // 00
    Obj13ff950* unk08;  // 08
    DataB13ff950* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB13ff950
{
    std::uint64_t unk00;  // 00
};

extern Member2_13ff950 g_unk13ff950_0;
extern Member0_13ff950 g_unk13ff950_1;
extern Member1_13ff950 g_unk13ff950_2;

void Callee13e9bf0(Local13ff950*, Member0_13ff950*, Member1_13ff950*, std::uint64_t, std::uint8_t, std::uint8_t);  // callee at 0x13e9bf0, declared only

// A partial view of the class that owns the function.
class Obj13ff950
{
public:
    void Function13ff950(std::uint64_t a_arg1, DataB13ff950* a_arg2, std::uint64_t a_arg3);
};
