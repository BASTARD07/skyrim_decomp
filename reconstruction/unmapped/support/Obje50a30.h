// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje50a30, Obje50a30::Functione50a30, g_unke50a30_0, Calleecf3270, Calleecf3250, Calleecf3100, Member0_e50a30, Obje50a30::unk00, Obje50a30::unk08, Obje50a30::unk10, Obje50a30::unk18, Obje50a30::unk20, Obje50a30::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje50a30;

struct Member0_e50a30
{
};

extern Member0_e50a30 g_unke50a30_0;

void Calleecf3270(void*);  // callee at 0xcf3270, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only
void Calleecf3100(Obje50a30*);  // callee at 0xcf3100, declared only

// A partial view of the class that owns the function.
class Obje50a30
{
public:
    void Functione50a30();

    Member0_e50a30* unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
};
