// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd708c0, Objd708c0::Functiond708c0, g_unkd708c0_0, g_unkd708c0_1, Callee15a743c, a_arg1, Member0_d708c0, Objd708c0::unk00, Objd708c0::unk08, Objd708c0::unk10, Member1_d708c0, Objd708c0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd708c0;

struct Member0_d708c0
{
};

struct Member1_d708c0
{
};

extern Member1_d708c0 g_unkd708c0_0;
extern Member0_d708c0 g_unkd708c0_1;

void Callee15a743c(Objd708c0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objd708c0
{
public:
    Objd708c0& Functiond708c0(std::uint8_t a_arg1);

    Member0_d708c0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_d708c0* unk18;  // 18
};
