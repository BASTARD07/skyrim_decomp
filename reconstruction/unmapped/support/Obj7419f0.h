// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x6af610 (unmapped/support/Obj6af610): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obj7419f0, Obj7419f0::Function7419f0, a_arg1, Obj7419f0::unk00, Obj7419f0::unkBE8, Obj7419f0::unkBEC: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

// The class that owns the function is not identified; this one has a placeholder name.
class Obj7419f0
{
public:
    void Function7419f0(std::uint8_t a_arg1);

    std::uint64_t unk00[381];  // 00
    std::uint32_t unkBE8;  // BE8
    std::uint8_t unkBEC;  // BEC
};
