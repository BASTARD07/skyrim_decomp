// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaaf3e0, Objaaf3e0::Functionaaf3e0, Calleeaa26b0, Calleeaa2770, a_arg1, Objaaf3e0::unk00, Objaaf3e0::unk08, Objaaf3e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0(void*);  // callee at 0xaa26b0, declared only
void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objaaf3e0
{
public:
    void Functionaaf3e0(void* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
