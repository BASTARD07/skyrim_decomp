// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13899f0, Obj13899f0::Function13899f0, g_unk13899f0_0, Callee1415e60, local, a_arg1, a_arg2, Obj13899f0::unk00, Local13899f0, Value16_13899f0, Local13899f0::unk00, DataA13899f0, DataA13899f0::unk00, Value16_13899f0::unk00, Value16_13899f0::unk04, Value16_13899f0::unk08, Value16_13899f0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local13899f0;
struct DataA13899f0;

struct alignas(16) Value16_13899f0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Local13899f0
{
    Value16_13899f0 unk00;  // 00
};

struct DataA13899f0
{
    Value16_13899f0 unk00;  // 00
};

extern std::uint64_t (*g_unk13899f0_0)(std::uint32_t);
void Callee1415e60(std::uint64_t, void*, Local13899f0*, std::uint64_t);  // callee at 0x1415e60, declared only

// A partial view of the class that owns the function.
class Obj13899f0
{
public:
    void Function13899f0(DataA13899f0* a_arg1, std::uint64_t a_arg2);

    void* unk00;  // 00
};
