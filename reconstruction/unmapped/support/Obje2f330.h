// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje2f330, Obje2f330::Functione2f330, Calleed07fb0, Calleed077d0, a_arg1, a_arg2, Obje2f330::unk00, Obje2f330::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only
void Calleed077d0(void*);  // callee at 0xd077d0, declared only

// A partial view of the class that owns the function.
class Obje2f330
{
public:
    void Functione2f330(void* a_arg1, void* a_arg2);

    void* unk00;  // 00
    void* unk08;  // 08
};
