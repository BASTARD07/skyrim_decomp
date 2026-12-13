// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13b6320, Obj13b6320::Function13b6320, g_unk13b6320_0, Callee1436220, a_arg1, a_arg2, DataA13b6320, DataA13b6320::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13b6320;

struct DataA13b6320
{
    void* unk00;  // 00
};

extern std::uint64_t (*g_unk13b6320_0)(std::uint32_t);
void Callee1436220(std::uint64_t, Obj13b6320*, void*, std::uint64_t);  // callee at 0x1436220, declared only

// A partial view of the class that owns the function.
class Obj13b6320
{
public:
    void Function13b6320(DataA13b6320* a_arg1, std::uint64_t a_arg2);
};
