// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab7eb0, Objab7eb0::Functionab7eb0, Calleeaa26b0, Calleeaa2770, a_arg1, Objab7eb0::unk00, Objab7eb0::unk08, Objab7eb0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0(void*);  // callee at 0xaa26b0, declared only
void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objab7eb0
{
public:
    void Functionab7eb0(void* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
