// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj112ef0, Obj112ef0::Function112ef0, Callee10ec50, g_unk112ef0_0, PtrA112ef0, PtrA112ef0::unk00, PtrA112ef0::unk08, PtrA112ef0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA112ef0;

struct PtrA112ef0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern std::uint64_t g_unk112ef0_0;

PtrA112ef0* Callee10ec50(std::uint32_t);  // callee at 0x10ec50, declared only

// A partial view of the class that owns the function.
class Obj112ef0
{
public:
    void Function112ef0();
};
