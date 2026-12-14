// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1603f10, Obj1603f10::Function1603f10, Callee15f1da0, a_arg1, DataA1603f10, DataA1603f10::unk00, DataA1603f10::unk08, DataA1603f10::unk10, DataA1603f10::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1603f10
{
    void* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

void Callee15f1da0(void*);  // callee at 0x15f1da0, declared only

// A partial view of the class that owns the function.
class Obj1603f10
{
public:
    void Function1603f10(DataA1603f10* a_arg1);
};
