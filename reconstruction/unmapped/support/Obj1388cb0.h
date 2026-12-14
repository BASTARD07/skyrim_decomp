// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1388cb0, Obj1388cb0::Function1388cb0, g_unk1388cb0_0, Obj1388cb0::unk00, Obj1388cb0::unk04, Obj1388cb0::unk08, Obj1388cb0::unk10, Obj1388cb0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern void (*g_unk1388cb0_0)(void*);

// A partial view of the class that owns the function.
class Obj1388cb0
{
public:
    void Function1388cb0();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};
