// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj118c2c0, Obj118c2c0::Function118c2c0, Callee118ebd0, Callee11a4490, a_arg1, Obj118c2c0::unk00, Obj118c2c0::unk08, Obj118c2c0::unk10, Obj118c2c0::unk18, Obj118c2c0::unk20, Obj118c2c0::unk28, Obj118c2c0::unk30, Obj118c2c0::unk38, Obj118c2c0::unk40, Obj118c2c0::unk48, Obj118c2c0::unk50, Obj118c2c0::unk58, DataA118c2c0, DataA118c2c0::unk00, DataA118c2c0::unk08, DataA118c2c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj118c2c0;

struct DataA118c2c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

void Callee118ebd0();  // callee at 0x118ebd0, declared only
void Callee11a4490(Obj118c2c0*, std::uint32_t);  // callee at 0x11a4490, declared only

// A partial view of the class that owns the function.
class Obj118c2c0
{
public:
    bool Function118c2c0(DataA118c2c0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
};
