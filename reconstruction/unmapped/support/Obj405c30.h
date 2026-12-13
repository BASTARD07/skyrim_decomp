// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj405c30, Obj405c30::Function405c30, Callee1047ea0, Obj405c30::unk00, Obj405c30::unk08, Obj405c30::unk10, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee1047ea0(void*, std::uint32_t);  // callee at 0x1047ea0, declared only

// A partial view of the class that owns the function.
class Obj405c30
{
public:
    static bool Function405c30(Obj405c30* a_arg0);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
