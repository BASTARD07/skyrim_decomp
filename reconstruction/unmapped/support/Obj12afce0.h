// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12afce0, Obj12afce0::Function12afce0, Member0_12afce0, Callee12a6630, a_arg1, Obj12afce0::unk00, Obj12afce0::unk08, DataA12afce0, DataA12afce0::unk00, DataA12afce0::unk08, DataA12afce0::unk10, DataA12afce0::unk18, DataA12afce0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_12afce0
{
};

struct DataA12afce0
{
    void* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
    Member0_12afce0 unk20;  // 20
};

void Callee12a6630(void*, std::uint8_t, void*, void*, Member0_12afce0*);  // callee at 0x12a6630, declared only

// A partial view of the class that owns the function.
class Obj12afce0
{
public:
    void Function12afce0(DataA12afce0* a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
