// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj146b9b0, Obj146b9b0::Function146b9b0, Member0_146b9b0, Callee1486f30, local, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Obj146b9b0::unk00, Obj146b9b0::unk08, Obj146b9b0::unk10, Local146b9b0, Value16_146b9b0, Local146b9b0::unk00, DataB146b9b0, DataB146b9b0::unk00, Value16_146b9b0::unk00, Value16_146b9b0::unk04, Value16_146b9b0::unk08, Value16_146b9b0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local146b9b0;
struct DataB146b9b0;

struct alignas(16) Value16_146b9b0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Member0_146b9b0
{
};

struct Local146b9b0
{
    Value16_146b9b0 unk00;  // 00
};

struct DataB146b9b0
{
    Value16_146b9b0 unk00;  // 00
};

void Callee1486f30(Member0_146b9b0*, std::uint64_t, Local146b9b0*, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x1486f30, declared only

// A partial view of the class that owns the function.
class Obj146b9b0
{
public:
    std::uint64_t Function146b9b0(std::uint64_t a_arg1, DataB146b9b0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_146b9b0 unk10;  // 10
};
