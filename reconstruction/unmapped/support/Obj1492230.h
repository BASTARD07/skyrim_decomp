// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1492230, Obj1492230::Function1492230, Callee1496600, a_arg1, a_arg2, Obj1492230::unk00, Obj1492230::unk08, Obj1492230::unk10, Obj1492230::unk18, Obj1492230::unk20, DataA1492230, DataA1492230::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1492230;

struct DataA1492230
{
    void* unk00;  // 00
};

std::uint64_t Callee1496600(Obj1492230*, void*);  // callee at 0x1496600, declared only

// A partial view of the class that owns the function.
class Obj1492230
{
public:
    bool Function1492230(DataA1492230* a_arg1, std::uint8_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
