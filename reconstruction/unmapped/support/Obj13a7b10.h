// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13a7b10, Obj13a7b10::Function13a7b10, g_unk13a7b10_0, Callee1425980, a_arg1, a_arg2, DataA13a7b10, DataA13a7b10::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13a7b10;

struct DataA13a7b10
{
    std::uint32_t unk00;  // 00
};

extern std::uint64_t (*g_unk13a7b10_0)(std::uint32_t);
void Callee1425980(std::uint64_t, Obj13a7b10*, std::uint32_t, std::uint64_t);  // callee at 0x1425980, declared only

// A partial view of the class that owns the function.
class Obj13a7b10
{
public:
    void Function13a7b10(DataA13a7b10* a_arg1, std::uint64_t a_arg2);
};
