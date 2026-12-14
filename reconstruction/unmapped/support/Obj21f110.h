// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj21f110, Obj21f110::Function21f110, Callee21fd70, a_arg1, Obj21f110::unk00, Obj21f110::unk08, Obj21f110::unk10, Obj21f110::unk18, Obj21f110::unk20, Obj21f110::unk28, Obj21f110::unk30, PtrA21f110, PtrA21f110::unk00, DataA21f110, DataA21f110::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA21f110;

struct PtrA21f110
{
    std::uint64_t unk00;  // 00
};

struct DataA21f110
{
    std::uint64_t unk00;  // 00
};

PtrA21f110* Callee21fd70();  // callee at 0x21fd70, declared only

// A partial view of the class that owns the function.
class Obj21f110
{
public:
    std::uint32_t Function21f110(DataA21f110* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};
