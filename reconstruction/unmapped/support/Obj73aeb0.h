// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj73aeb0, Obj73aeb0::Function73aeb0, Callee228940, a_arg1, Obj73aeb0::unk00, Obj73aeb0::unk08, Obj73aeb0::unk0C, Obj73aeb0::unk10, DataA73aeb0, DataA73aeb0::unk00, PtrA73aeb0, PtrA73aeb0::unk00, PtrA73aeb0::unk08, PtrA73aeb0::unk10, PtrA73aeb0::unk18, PtrA73aeb0::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA73aeb0;
struct PtrA73aeb0;

struct DataA73aeb0
{
    PtrA73aeb0* unk00;  // 00
};

struct PtrA73aeb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

float Callee228940(DataA73aeb0*);  // callee at 0x228940, declared only

// A partial view of the class that owns the function.
class Obj73aeb0
{
public:
    std::uint32_t Function73aeb0(DataA73aeb0* a_arg1);

    std::uint64_t unk00;  // 00
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
};
