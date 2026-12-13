// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12ee290, Obj12ee290::Function12ee290, g_unk12ee290_0, Callee1374ea0, a_arg1, a_arg2, a_arg3, a_arg4, DataA12ee290, DataA12ee290::unk00, DataB12ee290, DataB12ee290::unk00, DataC12ee290, DataC12ee290::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12ee290;

struct DataA12ee290
{
    void* unk00;  // 00
};

struct DataB12ee290
{
    void* unk00;  // 00
};

struct DataC12ee290
{
    std::uint64_t unk00;  // 00
};

extern std::uint64_t (*g_unk12ee290_0)(std::uint32_t);
void Callee1374ea0(std::uint64_t, Obj12ee290*, void*, void*, std::uint64_t, std::uint64_t);  // callee at 0x1374ea0, declared only

// A partial view of the class that owns the function.
class Obj12ee290
{
public:
    void Function12ee290(DataA12ee290* a_arg1, DataB12ee290* a_arg2, DataC12ee290* a_arg3, std::uint64_t a_arg4);
};
