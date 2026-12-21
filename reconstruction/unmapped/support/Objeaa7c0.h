// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x120dc0 (unmapped/support/Obj120dc0): source copied, names replaced by placeholders.
// Objeaa7c0, Objeaa7c0::Functioneaa7c0, Objeaa7c0::unk00, Objeaa7c0::unk08, Objeaa7c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only what the function does with them is known
#pragma once
#include <cstdint>

// A partial view of the class that owns the function.
class Objeaa7c0
{
public:
    std::uint64_t Functioneaa7c0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
