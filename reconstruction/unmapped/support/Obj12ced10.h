// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12ced10, Obj12ced10::Function12ced10, Member0_12ced10, Callee12cdbe0, local, a_arg1, a_arg2, Obj12ced10::unk00, Obj12ced10::unk08, Local12ced10, Local12ced10::unk00, Local12ced10::unk08, DataA12ced10, DataA12ced10::unk00, DataB12ced10, DataB12ced10::unk00, DataB12ced10::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local12ced10;

struct Member0_12ced10
{
};

struct Local12ced10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct DataA12ced10
{
    std::uint32_t unk00;  // 00
};

struct DataB12ced10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Callee12cdbe0(Member0_12ced10*, std::uint32_t, Local12ced10*);  // callee at 0x12cdbe0, declared only

// A partial view of the class that owns the function.
class Obj12ced10
{
public:
    void Function12ced10(DataA12ced10* a_arg1, DataB12ced10* a_arg2);

    std::uint64_t unk00;  // 00
    Member0_12ced10 unk08;  // 08
};
