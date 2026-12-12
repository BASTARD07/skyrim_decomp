// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1401660, Obj1401660::Function1401660, g_unk1401660_0, g_unk1401660_1, Member0_1401660, Callee13edc60, local, a_arg1, a_arg2, a_arg3, Local1401660, Member1_1401660, Local1401660::unk00, Local1401660::unk08, Local1401660::unk10, Local1401660::unk18, DataB1401660, DataB1401660::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1401660;
struct Local1401660;
struct DataB1401660;

struct Member0_1401660
{
};

struct Member1_1401660
{
};

struct Local1401660
{
    Member1_1401660* unk00;  // 00
    Obj1401660* unk08;  // 08
    DataB1401660* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB1401660
{
    std::uint64_t unk00;  // 00
};

extern Member1_1401660 g_unk1401660_0;
extern Member0_1401660 g_unk1401660_1;

void Callee13edc60(Local1401660*, Member0_1401660*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x13edc60, declared only

// A partial view of the class that owns the function.
class Obj1401660
{
public:
    void Function1401660(std::uint64_t a_arg1, DataB1401660* a_arg2, std::uint64_t a_arg3);
};
