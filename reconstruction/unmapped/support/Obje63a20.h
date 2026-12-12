// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje63a20, Obje63a20::Functione63a20, Member0_e63a20, Calleed03aa0, Obje63a20::unk00, Obje63a20::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e63a20
{
};

void Calleed03aa0(Member0_e63a20*);  // callee at 0xd03aa0, declared only

// A partial view of the class that owns the function.
class Obje63a20
{
public:
    Obje63a20& Functione63a20();

    std::uint64_t unk00;  // 00
    Member0_e63a20 unk08;  // 08
};
