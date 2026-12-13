// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60ba90, Obj60ba90::Function60ba90, Callee15a97fe, g_unk60ba90_0, Member0_60ba90, g_unk60ba90_1, g_unk60ba90_2, Member1_60ba90, g_unk60ba90_3, Member2_60ba90, PtrA60ba90, PtrA60ba90::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj60ba90;
struct PtrA60ba90;

struct Member0_60ba90
{
};

struct Member1_60ba90
{
};

struct Member2_60ba90
{
};

struct PtrA60ba90
{
    std::uint8_t unk00;  // 00
};

extern Member0_60ba90 g_unk60ba90_0;
extern Member1_60ba90 g_unk60ba90_2;
extern Member2_60ba90 g_unk60ba90_3;

PtrA60ba90* Callee15a97fe(Obj60ba90*, std::uint32_t);  // callee at 0x15a97fe, declared only
extern std::uint32_t (*g_unk60ba90_1)(PtrA60ba90*, void*);

// A partial view of the class that owns the function.
class Obj60ba90
{
public:
    static bool Function60ba90(Obj60ba90* a_arg0);
};
