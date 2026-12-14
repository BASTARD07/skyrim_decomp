// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6c3e20, Obj6c3e20::Function6c3e20, Callee49d800, a_arg1, Obj6c3e20::unk00, Obj6c3e20::unk08, Obj6c3e20::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee49d800(std::uint64_t, void*);  // callee at 0x49d800, declared only

// A partial view of the class that owns the function.
class Obj6c3e20
{
public:
    std::uint32_t Function6c3e20(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    std::uint64_t unk10;  // 10
};
