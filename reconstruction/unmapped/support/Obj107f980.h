// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj107f980, Obj107f980::Function107f980, g_unk107f980_0, g_unk107f980_1, Callee108cdb0, Callee15a743c, a_arg1, Member0_107f980, Obj107f980::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj107f980;

struct Member0_107f980
{
};

extern Member0_107f980 g_unk107f980_0;
extern std::uint32_t g_unk107f980_1;

void Callee108cdb0();  // callee at 0x108cdb0, declared only
void Callee15a743c(Obj107f980*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj107f980
{
public:
    Obj107f980& Function107f980(std::uint32_t a_arg1);

    Member0_107f980* unk00;  // 00
};
