// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj203fb0, Obj203fb0::Function203fb0, Callee15a9804, a_arg1, Obj203fb0::unk00, Obj203fb0::unk08, Obj203fb0::unk10, Obj203fb0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj203fb0;

std::uint32_t Callee15a9804(const Obj203fb0*, const Obj203fb0*, std::uint32_t);  // callee at 0x15a9804, declared only

// A partial view of the class that owns the function.
// The function compares 0x20 bytes from the start of Obj203fb0, so the type is sized to that range; the fields
// inside it are not identified.
class Obj203fb0
{
public:
    bool Function203fb0(const Obj203fb0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Obj203fb0) == 0x20, "the range the function compares");
