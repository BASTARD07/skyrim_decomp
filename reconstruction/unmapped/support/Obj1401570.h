// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1401570, Obj1401570::Function1401570, g_unk1401570_0, g_unk1401570_1, Member0_1401570, Callee13ee540, local, a_arg1, a_arg2, a_arg3, Local1401570, Member1_1401570, Local1401570::unk00, Local1401570::unk08, Local1401570::unk10, Local1401570::unk18, DataB1401570, DataB1401570::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1401570;
struct Local1401570;
struct DataB1401570;

struct Member0_1401570
{
};

struct Member1_1401570
{
};

struct Local1401570
{
    Member1_1401570* unk00;  // 00
    Obj1401570* unk08;  // 08
    DataB1401570* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB1401570
{
    std::uint64_t unk00;  // 00
};

extern Member1_1401570 g_unk1401570_0;
extern Member0_1401570 g_unk1401570_1;

void Callee13ee540(Local1401570*, Member0_1401570*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x13ee540, declared only

// A partial view of the class that owns the function.
class Obj1401570
{
public:
    void Function1401570(std::uint64_t a_arg1, DataB1401570* a_arg2, std::uint64_t a_arg3);
};
