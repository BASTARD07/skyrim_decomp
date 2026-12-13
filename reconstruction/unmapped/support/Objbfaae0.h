// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfaae0, Objbfaae0::Functionbfaae0, Calleeaa2770, Calleeaa26b0, a_arg1, Objbfaae0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa2770(void*);  // callee at 0xaa2770, declared only
void Calleeaa26b0(void*);  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the function.
class Objbfaae0
{
public:
    void Functionbfaae0(void* a_arg1);

    void* unk00;  // 00
};
