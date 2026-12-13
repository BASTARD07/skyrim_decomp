// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcebf40, Objcebf40::Functioncebf40, g_unkcebf40_0, Member0_cebf40, g_unkcebf40_1, Calleecebe10, Member1_cebf40, Objcebf40::unk00, Objcebf40::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcebf40;

struct Member0_cebf40
{
};

struct Member1_cebf40
{
};

extern Member1_cebf40 g_unkcebf40_0;

extern void (*g_unkcebf40_1)(Member0_cebf40*);
void Calleecebe10(Objcebf40*);  // callee at 0xcebe10, declared only

// A partial view of the class that owns the function.
class Objcebf40
{
public:
    void Functioncebf40();

    Member1_cebf40* unk00;  // 00
    Member0_cebf40 unk08;  // 08
};
