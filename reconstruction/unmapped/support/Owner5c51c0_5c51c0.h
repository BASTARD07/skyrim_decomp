// Source exposure: mixed (the pinned image listing; names from the included leaves/ScopedEffectFactory.h, whose own labels cite CrashLogger PDB function boundaries and names; names from leaves/ScopedCtx_147420.h, which ScopedEffectFactory.h includes, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner5c51c0, Owner5c51c0::Function5c51c0, Derived_5c51c0, unk90, unk94, a, b, c: GUESS(low) STANDIN; the classes are not identified, only what the function uses is declared
// ctx: GUESS(low) STANDIN; placeholder names
// Base_5baa30_90, ScopedEffectFactory: from leaves/ScopedEffectFactory.h, labelled there
// ScopedCtx_147420: from leaves/ScopedCtx_147420.h (through leaves/ScopedEffectFactory.h), labelled there
#pragma once

#include <cstdint>

#include "../../leaves/ScopedEffectFactory.h"

// The 0x98-byte effect: the 0x90-byte base followed by two integers that the constructor sets.
struct Derived_5c51c0 : Base_5baa30_90
{
    // Builds the base, then sets the two integers.
    Derived_5c51c0(void* a, void* b, void* c) : Base_5baa30_90(a, b, c), unk90(1), unk94(-1) {}

    std::int32_t unk90;  // 90
    std::int32_t unk94;  // 94
};
static_assert(sizeof(Derived_5c51c0) == 0x98, "Derived_5c51c0 size");

// Creates one such effect under the thread's allocation context 0x5f.
class Owner5c51c0
{
public:
    static Derived_5c51c0* Function5c51c0(void* a, void* b, void* c);
};
