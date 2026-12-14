// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objac2420, Objac2420::Functionac2420, g_unkac2420_0, Callee1177a80, a_arg1, Member0_ac2420, Objac2420::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objac2420;

struct Member0_ac2420
{
};

extern Member0_ac2420 g_unkac2420_0;

void Callee1177a80(Objac2420*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objac2420
{
public:
    Objac2420& Functionac2420(std::uint32_t a_arg1);

    Member0_ac2420* unk00;  // 00
};
