// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1421210, Obj1421210::Function1421210, g_unk1421210_0, Callee146f3a0, local, a_arg1, a_arg2, Local1421210, Value16_1421210, Local1421210::unk00, DataA1421210, DataA1421210::unk00, DataB1421210, DataB1421210::unk00, Value16_1421210::unk00, Value16_1421210::unk04, Value16_1421210::unk08, Value16_1421210::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1421210;
struct Local1421210;
struct DataA1421210;
struct DataB1421210;

struct alignas(16) Value16_1421210
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Local1421210
{
    Value16_1421210 unk00;  // 00
};

struct DataA1421210
{
    void* unk00;  // 00
};

struct DataB1421210
{
    Value16_1421210 unk00;  // 00
};

extern std::uint64_t (*g_unk1421210_0)(std::uint32_t);
void Callee146f3a0(std::uint64_t, Obj1421210*, void*, Local1421210*);  // callee at 0x146f3a0, declared only

// A partial view of the class that owns the function.
class Obj1421210
{
public:
    void Function1421210(DataA1421210* a_arg1, DataB1421210* a_arg2);
};
