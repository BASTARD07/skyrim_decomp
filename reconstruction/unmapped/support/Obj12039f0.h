// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12039f0, Obj12039f0::Function12039f0, Callee11b81e0, Member0_12039f0, Callee79adb0, a_arg1, Obj12039f0::unk00, Obj12039f0::unk08, Obj12039f0::unk10, Obj12039f0::unk18, Obj12039f0::unk20, Obj12039f0::unk28, Obj12039f0::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_12039f0
{
};

void Callee11b81e0();  // callee at 0x11b81e0, declared only
void Callee79adb0(std::uint64_t, Member0_12039f0*);  // callee at 0x79adb0, declared only

// A partial view of the class that owns the function.
class Obj12039f0
{
public:
    void Function12039f0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_12039f0 unk30;  // 30
};
