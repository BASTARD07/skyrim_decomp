// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1616ce0, Obj1616ce0::Function1616ce0, Callee15f1da0, a_arg1, DataA1616ce0, DataA1616ce0::unk00, DataA1616ce0::unk08, DataA1616ce0::unk10, DataA1616ce0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1616ce0
{
    void* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

void Callee15f1da0(void*);  // callee at 0x15f1da0, declared only

// A partial view of the class that owns the function.
class Obj1616ce0
{
public:
    void Function1616ce0(DataA1616ce0* a_arg1);
};
