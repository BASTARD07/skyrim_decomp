// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1289ba0, Obj1289ba0::Function1289ba0, it, Callee12895e0, DataA1289ba0, DataA1289ba0::unk00, DataA1289ba0::unk08, DataA1289ba0::unk10, DataA1289ba0::unk18, DataA1289ba0::unk20, DataA1289ba0::unk28, DataA1289ba0::unk30, DataA1289ba0::unk38, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1289ba0;

struct DataA1289ba0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

void Callee12895e0(DataA1289ba0*);  // callee at 0x12895e0, declared only

// A partial view of the class that owns the function.
class Obj1289ba0
{
public:
    void Function1289ba0(DataA1289ba0* a_arg1, DataA1289ba0* a_arg2);
};
