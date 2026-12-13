// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1131050, Obj1131050::Function1131050, g_unk1131050_0, Callee1134e50, Member0_1131050, Callee1131140, Member1_1131050, Obj1131050::unk00, Obj1131050::unk08, Obj1131050::unk10, Obj1131050::unk18, Obj1131050::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1131050
{
};

struct Member1_1131050
{
};

extern Member1_1131050 g_unk1131050_0;

void Callee1134e50();  // callee at 0x1134e50, declared only
void Callee1131140(Member0_1131050*);  // callee at 0x1131140, declared only

// A partial view of the class that owns the function.
class Obj1131050
{
public:
    void Function1131050();

    Member1_1131050* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_1131050 unk20;  // 20
};
