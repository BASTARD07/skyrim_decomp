// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcc0740, Objcc0740::Functioncc0740, Calleeaa26b0, Calleeaa2770, a_arg1, Objcc0740::unk00, Objcc0740::unk08, Objcc0740::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0(void*);  // callee at 0xaa26b0, declared only
void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objcc0740
{
public:
    void Functioncc0740(void* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
