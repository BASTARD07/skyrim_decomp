// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj940240, Obj940240::Function940240, Callee2289c0, a_arg1, DataA940240, DataA940240::unk00, DataA940240::unk08, DataA940240::unk10, DataA940240::unk18, DataA940240::unk20, DataA940240::unk28, DataA940240::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA940240
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};

std::uint32_t Callee2289c0(void*);  // callee at 0x2289c0, declared only

// A partial view of the class that owns the function.
class Obj940240
{
public:
    void Function940240(DataA940240* a_arg1);
};
