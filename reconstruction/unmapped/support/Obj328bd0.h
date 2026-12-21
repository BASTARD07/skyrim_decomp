// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xd163b0 (unmapped/support/Objd163b0): source copied, names replaced by placeholders.
// Obj328bd0, Obj328bd0::Function328bd0, g_unk328bd0_0, g_unk328bd0_1, Callee1e3350, Member0_328bd0, Obj328bd0::unk00, Obj328bd0::unk08, Obj328bd0::unk10, Obj328bd0::unk18, Member1_328bd0, Obj328bd0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct Member0_328bd0
{
};

struct Member1_328bd0
{
};

// The global is declared only; its definition is not part of this unit.
extern Member0_328bd0 g_unk328bd0_0;

extern Member1_328bd0 g_unk328bd0_1;

void Callee1e3350();

// The class that owns the function is not identified; this one has a placeholder name.
class Obj328bd0
{
public:
    void Function328bd0();

    Member0_328bd0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_328bd0* unk20;  // 20
};
