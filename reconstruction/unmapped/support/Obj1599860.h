// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1599860, Obj1599860::Function1599860, g_unk1599860_0, Member0_1599860, Callee1599770, Callee15a743c, a_arg1, Member1_1599860, Obj1599860::unk00, Obj1599860::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1599860;

struct Member0_1599860
{
};

struct Member1_1599860
{
};

extern Member1_1599860 g_unk1599860_0;

void Callee1599770(Member0_1599860*);  // callee at 0x1599770, declared only
void Callee15a743c(Obj1599860*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1599860
{
public:
    Obj1599860& Function1599860(std::uint32_t a_arg1);

    Member1_1599860* unk00;  // 00
    Member0_1599860 unk08;  // 08
};
