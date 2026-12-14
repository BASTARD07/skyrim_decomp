// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj408a30, Obj408a30::Function408a30, Member0_408a30, Callee407030, g_unk408a30_0, Callee15a743c, a_arg1, Member1_408a30, Obj408a30::unk00, Obj408a30::unk08, Obj408a30::unk10, Obj408a30::unk18, Obj408a30::unk20, Obj408a30::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj408a30;

struct Member0_408a30
{
};

struct Member1_408a30
{
};

extern Member1_408a30 g_unk408a30_0;

void Callee407030(Member0_408a30*);  // callee at 0x407030, declared only
void Callee15a743c(Obj408a30*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj408a30
{
public:
    Obj408a30& Function408a30(std::uint32_t a_arg1);

    Member1_408a30* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_408a30 unk28;  // 28
};
