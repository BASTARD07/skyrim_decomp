// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7e480, Obja7e480::Functiona7e480, g_unka7e480_0, Member0_a7e480, Callee15a9816, Callee15a743c, a_arg1, Member1_a7e480, Obja7e480::unk00, Obja7e480::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja7e480;

struct Member0_a7e480
{
};

struct Member1_a7e480
{
};

extern Member1_a7e480 g_unka7e480_0;

void Callee15a9816(Member0_a7e480*);  // callee at 0x15a9816, declared only
void Callee15a743c(Obja7e480*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obja7e480
{
public:
    Obja7e480& Functiona7e480(std::uint32_t a_arg1);

    Member1_a7e480* unk00;  // 00
    Member0_a7e480 unk08;  // 08
};
