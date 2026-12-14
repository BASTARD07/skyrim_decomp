// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13fdc60, Obj13fdc60::Function13fdc60, g_unk13fdc60_0, g_unk13fdc60_1, Member0_13fdc60, Callee13eeea0, local, a_arg1, a_arg2, a_arg3, Local13fdc60, Member1_13fdc60, Local13fdc60::unk00, Local13fdc60::unk08, Local13fdc60::unk10, Local13fdc60::unk18, DataB13fdc60, DataB13fdc60::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13fdc60;
struct Local13fdc60;
struct DataB13fdc60;

struct Member0_13fdc60
{
};

struct Member1_13fdc60
{
};

struct Local13fdc60
{
    Member1_13fdc60* unk00;  // 00
    Obj13fdc60* unk08;  // 08
    DataB13fdc60* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB13fdc60
{
    std::uint64_t unk00;  // 00
};

extern Member1_13fdc60 g_unk13fdc60_0;
extern Member0_13fdc60 g_unk13fdc60_1;

void Callee13eeea0(Local13fdc60*, Member0_13fdc60*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x13eeea0, declared only

// A partial view of the class that owns the function.
class Obj13fdc60
{
public:
    void Function13fdc60(std::uint64_t a_arg1, DataB13fdc60* a_arg2, std::uint64_t a_arg3);
};
