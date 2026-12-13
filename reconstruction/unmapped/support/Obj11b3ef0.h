// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11b3ef0, Obj11b3ef0::Function11b3ef0, g_unk11b3ef0_0, Obj11b3ef0::unk00, Obj11b3ef0::unk08, Obj11b3ef0::unk10, Obj11b3ef0::unk18, Obj11b3ef0::unk20, PtrA11b3ef0, PtrA11b3ef0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA11b3ef0;

struct PtrA11b3ef0
{
    void* unk00;  // 00
};

extern void (*g_unk11b3ef0_0)(void*, std::uint32_t);

// A partial view of the class that owns the function.
class Obj11b3ef0
{
public:
    void Function11b3ef0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA11b3ef0* unk18;  // 18
    PtrA11b3ef0* unk20;  // 20
};
