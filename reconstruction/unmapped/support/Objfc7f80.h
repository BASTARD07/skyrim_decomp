// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfc7f80, Objfc7f80::Functionfc7f80, g_unkfc7f80_0, Member0_fc7f80, Calleeeb1100, Calleefc79a0, Member1_fc7f80, Objfc7f80::unk00, Objfc7f80::unk08, Objfc7f80::unk10, Objfc7f80::unk18, Objfc7f80::unk20, Objfc7f80::unk28, Objfc7f80::unk30, Objfc7f80::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfc7f80;

struct Member0_fc7f80
{
};

struct Member1_fc7f80
{
};

extern Member1_fc7f80 g_unkfc7f80_0;

void Calleeeb1100(Member0_fc7f80*);  // callee at 0xeb1100, declared only
void Calleefc79a0(Objfc7f80*);  // callee at 0xfc79a0, declared only

// A partial view of the class that owns the function.
class Objfc7f80
{
public:
    void Functionfc7f80();

    Member1_fc7f80* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_fc7f80 unk38;  // 38
};
