// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbdc870, Objbdc870::Functionbdc870, Calleeaa26b0, Calleeaa2770, a_arg1, Objbdc870::unk00, Objbdc870::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0(void*);  // callee at 0xaa26b0, declared only
void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objbdc870
{
public:
    void Functionbdc870(void* a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
