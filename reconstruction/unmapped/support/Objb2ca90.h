// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2ca90, Objb2ca90::Functionb2ca90, Calleeb2d560, g_unkb2ca90_0, Member0_b2ca90, Calleeaa66b0, Calleeaa6510, local, a_arg1, Localb2ca90, Localb2ca90::unk00, Localb2ca90::unk08, Localb2ca90::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb2ca90;
struct Localb2ca90;

struct Member0_b2ca90
{
};

struct Localb2ca90
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

extern Member0_b2ca90 g_unkb2ca90_0;

void Calleeb2d560(Objb2ca90*, std::uint64_t, Localb2ca90*);  // callee at 0xb2d560, declared only
void Calleeaa66b0(Localb2ca90*, Member0_b2ca90*);  // callee at 0xaa66b0, declared only
void Calleeaa6510(Localb2ca90*);  // callee at 0xaa6510, declared only

// A partial view of the class that owns the function.
class Objb2ca90
{
public:
    void Functionb2ca90(std::uint64_t a_arg1);
};
