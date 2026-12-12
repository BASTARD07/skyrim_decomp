// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje6c350, Obje6c350::Functione6c350, g_unke6c350_0, g_unke6c350_1, Calleee6c390, Calleecf3270, Member0_e6c350, Obje6c350::unk00, Obje6c350::unk08, Member1_e6c350, Obje6c350::unk10, Obje6c350::unk18, Obje6c350::unk20, Obje6c350::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje6c350;

struct Member0_e6c350
{
};

struct Member1_e6c350
{
};

extern Member0_e6c350 g_unke6c350_0;
extern Member1_e6c350 g_unke6c350_1;

void Calleee6c390(Obje6c350*);  // callee at 0xe6c390, declared only
void Calleecf3270(void*);  // callee at 0xcf3270, declared only

// A partial view of the class that owns the function.
class Obje6c350
{
public:
    void Functione6c350();

    Member0_e6c350* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_e6c350* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    void* unk28;  // 28
};
