// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj543eb0, Obj543eb0::Function543eb0, Callee544260, local, a_arg1, a_arg2, a_arg3, a_arg4, Obj543eb0::unk00, Member0_543eb0, Obj543eb0::unk08, Local543eb0, Local543eb0::unk00, Local543eb0::unk08, Local543eb0::unk10, Local543eb0::unk18, Local543eb0::unk20, Local543eb0::unk21, Local543eb0::unk22, Local543eb0::unk24, Local543eb0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local543eb0;

struct Member0_543eb0
{
};

struct Local543eb0
{
    Member0_543eb0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
};

void Callee544260(std::uint64_t, Local543eb0*);  // callee at 0x544260, declared only

// A partial view of the class that owns the function.
class Obj543eb0
{
public:
    std::uint32_t Function543eb0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

    std::uint64_t unk00;  // 00
    Member0_543eb0 unk08;  // 08
};
