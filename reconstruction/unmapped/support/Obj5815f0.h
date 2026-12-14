// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5815f0, Obj5815f0::Function5815f0, g_unk5815f0_0, g_unk5815f0_1, Callee12573d0, local, Local5815f0, Local5815f0::unk00, Local5815f0::unk08, Local5815f0::unk10, Local5815f0::unk18, Local5815f0::unk20, Local5815f0::unk28, Local5815f0::unk30, Local5815f0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local5815f0;

struct Local5815f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

extern std::uint64_t g_unk5815f0_1;
extern std::uint64_t g_unk5815f0_0;

void Callee12573d0(std::uint64_t, std::uint64_t, Local5815f0*);  // callee at 0x12573d0, declared only

// A partial view of the class that owns the function.
class Obj5815f0
{
public:
    void Function5815f0();
};
