// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbc4980, Objbc4980::Functionbc4980, Calleeaa2770, Objbc4980::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objbc4980
{
public:
    void Functionbc4980();

    void* unk00;  // 00
};
