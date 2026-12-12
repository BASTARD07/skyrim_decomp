// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f1100, Obj10f1100::Function10f1100, Callee10fa090, a_arg1, a_arg2, a_arg3, Obj10f1100::unk00, Obj10f1100::unk08, Obj10f1100::unk10, PtrA10f1100, Value16_10f1100, PtrA10f1100::unk00, DataC10f1100, DataC10f1100::unk00, Value16_10f1100::unk00, Value16_10f1100::unk04, Value16_10f1100::unk08, Value16_10f1100::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10f1100;
struct DataC10f1100;

struct Value16_10f1100
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct PtrA10f1100
{
    Value16_10f1100 unk00;  // 00
};

struct DataC10f1100
{
    Value16_10f1100 unk00;  // 00
};

void Callee10fa090(PtrA10f1100*, std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0x10fa090, declared only

// A partial view of the class that owns the function.
class Obj10f1100
{
public:
    void Function10f1100(std::uint64_t a_arg1, std::uint64_t a_arg2, DataC10f1100* a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA10f1100* unk10;  // 10
};
