// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1418e00, Obj1418e00::Function1418e00, g_unk1418e00_0, Callee1415e60, local, a_arg1, a_arg2, Obj1418e00::unk00, Local1418e00, Value16_1418e00, Local1418e00::unk00, DataA1418e00, DataA1418e00::unk00, Value16_1418e00::unk00, Value16_1418e00::unk04, Value16_1418e00::unk08, Value16_1418e00::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1418e00;
struct DataA1418e00;

struct alignas(16) Value16_1418e00
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Local1418e00
{
    Value16_1418e00 unk00;  // 00
};

struct DataA1418e00
{
    Value16_1418e00 unk00;  // 00
};

extern std::uint64_t (*g_unk1418e00_0)(std::uint32_t);
void Callee1415e60(std::uint64_t, void*, Local1418e00*, std::uint64_t);  // callee at 0x1415e60, declared only

// A partial view of the class that owns the function.
class Obj1418e00
{
public:
    void Function1418e00(DataA1418e00* a_arg1, std::uint64_t a_arg2);

    void* unk00;  // 00
};
