// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xea4bc0 (unmapped/support/Objea4bc0): source copied, names replaced by placeholders.
// Obj1084b30, Obj1084b30::Function1084b30, Obj1084b30::unk00, Obj1084b30::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only what the function does with them is known
#pragma once
#include <cstdint>

// A partial view of the class that owns the function.
class Obj1084b30
{
public:
    std::uint32_t Function1084b30();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
