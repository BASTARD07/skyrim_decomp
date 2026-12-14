// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9ad290, Obj9ad290::Function9ad290, Callee5b5950, g_unk9ad290_0, value, Callee5b51e0, PtrA9ad290, PtrA9ad290::unk00, PtrA9ad290::unk08, PtrA9ad290::unk10, PtrA9ad290::unk11: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA9ad290
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
};

extern PtrA9ad290* g_unk9ad290_0;

std::uint8_t Callee5b5950();  // callee at 0x5b5950, declared only
void Callee5b51e0();  // callee at 0x5b51e0, declared only

// A partial view of the class that owns the function.
class Obj9ad290
{
public:
    PtrA9ad290* Function9ad290();
};
