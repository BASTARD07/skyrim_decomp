// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj549320, Obj549320::Function549320, Calleebd0560, a_arg1, Obj549320::unk00, Obj549320::unk08, DataA549320, DataA549320::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA549320
{
    void* unk00;  // 00
};

std::uint8_t Calleebd0560(void*, void*);  // callee at 0xbd0560, declared only

// A partial view of the class that owns the function.
class Obj549320
{
public:
    void Function549320(DataA549320* a_arg1);

    void* unk00;  // 00
    std::uint8_t unk08;  // 08
};
