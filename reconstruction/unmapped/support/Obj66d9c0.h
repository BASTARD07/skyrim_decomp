// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66d9c0, Obj66d9c0::Function66d9c0, Member0_66d9c0, Callee62bf20, g_unk66d9c0_0, Callee15a743c, a_arg1, Member1_66d9c0, Obj66d9c0::unk00, Obj66d9c0::unk08, Obj66d9c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj66d9c0;

struct Member0_66d9c0
{
};

struct Member1_66d9c0
{
};

extern Member1_66d9c0 g_unk66d9c0_0;

void Callee62bf20(Member0_66d9c0*);  // callee at 0x62bf20, declared only
void Callee15a743c(Obj66d9c0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj66d9c0
{
public:
    Obj66d9c0& Function66d9c0(std::uint32_t a_arg1);

    Member1_66d9c0* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_66d9c0 unk10;  // 10
};
