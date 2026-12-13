// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2b75c0, Obj2b75c0::Function2b75c0, Callee2da320, a_arg1, DataA2b75c0, DataA2b75c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA2b75c0
{
    void* unk00;  // 00
};

void Callee2da320(void*);  // callee at 0x2da320, declared only

// A partial view of the class that owns the function.
class Obj2b75c0
{
public:
    std::uint32_t Function2b75c0(DataA2b75c0* a_arg1);
};
