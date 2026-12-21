// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x6e2b50 (unmapped/support/Obj6e2b50): source copied, names replaced by placeholders.
// Obj40d260, Obj40d260::Function40d260, Obj40d260::unk00, Obj40d260::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only what the function does with them is known
#pragma once
#include <cstdint>

// A partial view of the class that owns the function.
class Obj40d260
{
public:
    std::uint32_t Function40d260();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
