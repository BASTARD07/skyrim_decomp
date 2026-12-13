// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objadd360, Objadd360::Functionadd360, Calleeaa2770, Objadd360::unk00, Objadd360::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objadd360
{
public:
    void Functionadd360();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
