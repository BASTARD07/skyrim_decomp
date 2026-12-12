// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14004f0, Obj14004f0::Function14004f0, g_unk14004f0_0, g_unk14004f0_1, g_unk14004f0_2, Member0_14004f0, Member1_14004f0, Callee13ea450, local, a_arg1, a_arg2, a_arg3, Local14004f0, Member2_14004f0, Local14004f0::unk00, Local14004f0::unk08, Local14004f0::unk10, Local14004f0::unk18, DataB14004f0, DataB14004f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14004f0;
struct Local14004f0;
struct DataB14004f0;

struct Member0_14004f0
{
};

struct Member1_14004f0
{
};

struct Member2_14004f0
{
};

struct Local14004f0
{
    Member2_14004f0* unk00;  // 00
    Obj14004f0* unk08;  // 08
    DataB14004f0* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB14004f0
{
    std::uint64_t unk00;  // 00
};

extern Member2_14004f0 g_unk14004f0_0;
extern Member0_14004f0 g_unk14004f0_1;
extern Member1_14004f0 g_unk14004f0_2;

void Callee13ea450(Local14004f0*, Member0_14004f0*, Member1_14004f0*, std::uint64_t, std::uint8_t, std::uint8_t);  // callee at 0x13ea450, declared only

// A partial view of the class that owns the function.
class Obj14004f0
{
public:
    void Function14004f0(std::uint64_t a_arg1, DataB14004f0* a_arg2, std::uint64_t a_arg3);
};
