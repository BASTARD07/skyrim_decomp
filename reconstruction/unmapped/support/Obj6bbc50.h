// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6bbc50, Obj6bbc50::Function6bbc50, Callee6d6d40, a_arg1, Obj6bbc50::unk00, Obj6bbc50::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee6d6d40(void*, std::uint64_t, std::uint32_t);  // callee at 0x6d6d40, declared only

// A partial view of the class that owns the function.
class Obj6bbc50
{
public:
    bool Function6bbc50(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
