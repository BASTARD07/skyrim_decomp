// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5f70f0, Obj5f70f0::Function5f70f0, Member0_5f70f0, g_unk5f70f0_0, Obj5f70f0::unk00, Obj5f70f0::unk08, Obj5f70f0::unk10, Obj5f70f0::unk11, Obj5f70f0::unk12, Obj5f70f0::unk14, Obj5f70f0::unk18, Obj5f70f0::unk20, Obj5f70f0::unk28, Obj5f70f0::unk30, Obj5f70f0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5f70f0
{
};

extern void (*g_unk5f70f0_0)(Member0_5f70f0*);

// A partial view of the class that owns the function.
class Obj5f70f0
{
public:
    Obj5f70f0& Function5f70f0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_5f70f0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
};
