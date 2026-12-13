// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj16c9c0, Obj16c9c0::Function16c9c0, Callee17e840, g_unk16c9c0_0, PtrA16c9c0, PtrA16c9c0::unk00, PtrA16c9c0::unk08, PtrA16c9c0::unk10, PtrA16c9c0::unk18, PtrA16c9c0::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj16c9c0;
struct PtrA16c9c0;

struct PtrA16c9c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    float unk1C;  // 1C
};

extern float g_unk16c9c0_0;

PtrA16c9c0* Callee17e840(Obj16c9c0*, std::uint32_t);  // callee at 0x17e840, declared only

// A partial view of the class that owns the function.
class Obj16c9c0
{
public:
    float Function16c9c0();
};
