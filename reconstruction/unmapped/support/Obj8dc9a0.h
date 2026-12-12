// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8dc9a0, Obj8dc9a0::Function8dc9a0, Member0_8dc9a0, Callee8dd5f0, g_unk8dc9a0_0, Obj8dc9a0::unk00, Obj8dc9a0::unk08, Obj8dc9a0::unk10, Obj8dc9a0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8dc9a0
{
};

extern std::uint64_t g_unk8dc9a0_0;

void Callee8dd5f0(Member0_8dc9a0*);  // callee at 0x8dd5f0, declared only

// A partial view of the class that owns the function.
class Obj8dc9a0
{
public:
    void Function8dc9a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_8dc9a0 unk18;  // 18
};
