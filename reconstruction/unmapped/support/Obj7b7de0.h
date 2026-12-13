// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7b7de0, Obj7b7de0::Function7b7de0, Callee1f3560, g_unk7b7de0_0, Obj7b7de0::unk00, Obj7b7de0::unk08, Obj7b7de0::unk10, Obj7b7de0::unk18, Obj7b7de0::unk20, PtrA7b7de0, PtrA7b7de0::unk00, PtrA7b7de0::unk08, PtrA7b7de0::unk10, PtrA7b7de0::unk18, PtrA7b7de0::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA7b7de0;

struct PtrA7b7de0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

extern std::uint32_t g_unk7b7de0_0;

std::uint32_t Callee1f3560(PtrA7b7de0*);  // callee at 0x1f3560, declared only

// A partial view of the class that owns the function.
class Obj7b7de0
{
public:
    std::uint32_t Function7b7de0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA7b7de0* unk18;  // 18
    std::uint32_t unk20;  // 20
};
