// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1491f00, Obj1491f00::Function1491f00, Callee14968b0, a_arg1, a_arg2, Obj1491f00::unk00, Obj1491f00::unk08, Obj1491f00::unk10, Obj1491f00::unk18, Obj1491f00::unk20, DataA1491f00, DataA1491f00::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1491f00;

struct DataA1491f00
{
    void* unk00;  // 00
};

std::uint64_t Callee14968b0(Obj1491f00*, void*);  // callee at 0x14968b0, declared only

// A partial view of the class that owns the function.
class Obj1491f00
{
public:
    bool Function1491f00(DataA1491f00* a_arg1, std::uint8_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
