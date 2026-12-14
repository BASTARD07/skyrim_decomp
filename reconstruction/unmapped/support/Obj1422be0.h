// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1422be0, Obj1422be0::Function1422be0, g_unk1422be0_0, Callee1470200, a_arg1, a_arg2, DataA1422be0, DataA1422be0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1422be0;

struct DataA1422be0
{
    std::uint32_t unk00;  // 00
};

extern std::uint64_t (*g_unk1422be0_0)(std::uint32_t);
void Callee1470200(std::uint64_t, Obj1422be0*, std::uint32_t, std::uint64_t);  // callee at 0x1470200, declared only

// A partial view of the class that owns the function.
class Obj1422be0
{
public:
    void Function1422be0(DataA1422be0* a_arg1, std::uint64_t a_arg2);
};
