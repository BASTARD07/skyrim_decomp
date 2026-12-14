// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1286ac0, Obj1286ac0::Function1286ac0, g_unk1286ac0_0, PtrA1286ac0, PtrA1286ac0::unk00, PtrA1286ac0::unk08, PtrA1286ac0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1286ac0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

extern PtrA1286ac0* g_unk1286ac0_0;

// A partial view of the class that owns the function.
class Obj1286ac0
{
public:
    std::uint32_t Function1286ac0() const;
};
