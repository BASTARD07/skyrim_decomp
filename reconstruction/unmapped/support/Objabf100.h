// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabf100, Objabf100::Functionabf100, g_unkabf100_0, Callee1177a80, a_arg1, Member0_abf100, Objabf100::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objabf100;

struct Member0_abf100
{
};

extern Member0_abf100 g_unkabf100_0;

void Callee1177a80(Objabf100*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objabf100
{
public:
    Objabf100& Functionabf100(std::uint32_t a_arg1);

    Member0_abf100* unk00;  // 00
};
