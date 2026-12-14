// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4e4210, Obj4e4210::Function4e4210, g_unk4e4210_0, g_unk4e4210_1, a_arg1, Obj4e4210::unk00, Obj4e4210::unk08, Obj4e4210::unk10, PtrA4e4210, PtrA4e4210::unk00, PtrB4e4210, PtrB4e4210::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA4e4210;
struct PtrB4e4210;

struct PtrA4e4210
{
    std::uint32_t unk00;  // 00
};

struct PtrB4e4210
{
    std::uint8_t unk00;  // 00
};

extern PtrA4e4210* (*g_unk4e4210_0)();
extern void (*g_unk4e4210_1)();

// A partial view of the class that owns the function.
class Obj4e4210
{
public:
    bool Function4e4210(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB4e4210* unk10;  // 10
};
