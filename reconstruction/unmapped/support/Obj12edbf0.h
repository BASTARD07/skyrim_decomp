// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12edbf0, Obj12edbf0::Function12edbf0, g_unk12edbf0_0, Callee1374ea0, g_unk12edbf0_1, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Obj12edbf0::unk00, Member0_12edbf0, Obj12edbf0::unk08, DataB12edbf0, DataB12edbf0::unk00, DataC12edbf0, DataC12edbf0::unk00, DataD12edbf0, DataD12edbf0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB12edbf0;
struct DataC12edbf0;
struct DataD12edbf0;

struct Member0_12edbf0
{
};

struct DataB12edbf0
{
    void* unk00;  // 00
};

struct DataC12edbf0
{
    void* unk00;  // 00
};

struct DataD12edbf0
{
    std::uint64_t unk00;  // 00
};

extern Member0_12edbf0 g_unk12edbf0_1;

extern std::uint64_t (*g_unk12edbf0_0)(std::uint32_t);
std::uint64_t Callee1374ea0(std::uint64_t, std::uint64_t, void*, void*, std::uint64_t, std::uint64_t);  // callee at 0x1374ea0, declared only

// A partial view of the class that owns the function.
class Obj12edbf0
{
public:
    Obj12edbf0& Function12edbf0(std::uint64_t a_arg1, DataB12edbf0* a_arg2, DataC12edbf0* a_arg3, DataD12edbf0* a_arg4, std::uint64_t a_arg5);

    std::uint64_t unk00;  // 00
    Member0_12edbf0* unk08;  // 08
};
