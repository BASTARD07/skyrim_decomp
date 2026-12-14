// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7e300, Obja7e300::Functiona7e300, Member0_a7e300, Calleea7c890, g_unka7e300_0, Callee15a743c, a_arg1, Member1_a7e300, Obja7e300::unk00, Obja7e300::unk08, Obja7e300::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja7e300;

struct Member0_a7e300
{
};

struct Member1_a7e300
{
};

extern Member1_a7e300 g_unka7e300_0;

void Calleea7c890(Member0_a7e300*);  // callee at 0xa7c890, declared only
void Callee15a743c(Obja7e300*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obja7e300
{
public:
    Obja7e300& Functiona7e300(std::uint32_t a_arg1);

    Member1_a7e300* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a7e300 unk10;  // 10
};
