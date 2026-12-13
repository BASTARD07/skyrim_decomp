// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1123d00, Obj1123d00::Function1123d00, g_unk1123d00_0, Callee1134eb0, Member0_1123d00, Callee1123d50, Member1_1123d00, Obj1123d00::unk00, Obj1123d00::unk08, Obj1123d00::unk10, Obj1123d00::unk18, Obj1123d00::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1123d00
{
};

struct Member1_1123d00
{
};

extern Member1_1123d00 g_unk1123d00_0;

void Callee1134eb0();  // callee at 0x1134eb0, declared only
void Callee1123d50(Member0_1123d00*);  // callee at 0x1123d50, declared only

// A partial view of the class that owns the function.
class Obj1123d00
{
public:
    void Function1123d00();

    Member1_1123d00* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_1123d00 unk20;  // 20
};
