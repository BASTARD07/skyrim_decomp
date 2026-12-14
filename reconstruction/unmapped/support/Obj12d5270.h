// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12d5270, Obj12d5270::Function12d5270, g_unk12d5270_0, Callee1343350, g_unk12d5270_1, a_arg1, a_arg2, a_arg3, a_arg4, Obj12d5270::unk00, Member0_12d5270, Obj12d5270::unk08, DataB12d5270, DataB12d5270::unk00, DataC12d5270, DataC12d5270::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB12d5270;
struct DataC12d5270;

struct Member0_12d5270
{
};

struct DataB12d5270
{
    void* unk00;  // 00
};

struct DataC12d5270
{
    void* unk00;  // 00
};

extern Member0_12d5270 g_unk12d5270_1;

extern std::uint64_t (*g_unk12d5270_0)(std::uint32_t);
std::uint64_t Callee1343350(std::uint64_t, std::uint64_t, void*, void*, std::uint64_t);  // callee at 0x1343350, declared only

// A partial view of the class that owns the function.
class Obj12d5270
{
public:
    Obj12d5270& Function12d5270(std::uint64_t a_arg1, DataB12d5270* a_arg2, DataC12d5270* a_arg3, std::uint64_t a_arg4);

    std::uint64_t unk00;  // 00
    Member0_12d5270* unk08;  // 08
};
