// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x9a8130 (unmapped/support/Obj9a8130): source copied, names replaced by placeholders.
// Obj9e88c0, Obj9e88c0::Function9e88c0, g_unk9e88c0_0, PtrA9e88c0, PtrA9e88c0::unk00, PtrA9e88c0::unk08, PtrA9e88c0::unk10, PtrA9e88c0::unk11: GUESS(low) STANDIN; the owner class and the fields are not identified, only what the function does with them is known, the global is declared only, not yet defined in this repository
#pragma once
#include <cstdint>

struct PtrA9e88c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
};

extern PtrA9e88c0* g_unk9e88c0_0;

// A partial view of the class that owns the function.
class Obj9e88c0
{
public:
    PtrA9e88c0* Function9e88c0() const;
};
