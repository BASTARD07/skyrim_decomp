// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj146ba30, Obj146ba30::Function146ba30, Member0_146ba30, Callee147bb00, local, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Obj146ba30::unk00, Obj146ba30::unk08, Obj146ba30::unk10, Local146ba30, Value16_146ba30, Local146ba30::unk00, DataB146ba30, DataB146ba30::unk00, Value16_146ba30::unk00, Value16_146ba30::unk04, Value16_146ba30::unk08, Value16_146ba30::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local146ba30;
struct DataB146ba30;

struct alignas(16) Value16_146ba30
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Member0_146ba30
{
};

struct Local146ba30
{
    Value16_146ba30 unk00;  // 00
};

struct DataB146ba30
{
    Value16_146ba30 unk00;  // 00
};

void Callee147bb00(Member0_146ba30*, std::uint64_t, Local146ba30*, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x147bb00, declared only

// A partial view of the class that owns the function.
class Obj146ba30
{
public:
    std::uint64_t Function146ba30(std::uint64_t a_arg1, DataB146ba30* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_146ba30 unk10;  // 10
};
