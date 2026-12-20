// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled below
// SPDX-License-Identifier: CC0-1.0
// ConeProjectile::Func189_140735AA0: GUESS(low); the queue's placeholder name
// p40, pA0, pA8, flags1d4, unk1e0, Check8002d0, Call800410: GUESS(low); offsets and callees read from the listing, types not identified
#pragma once

#include <cstdint>
#include <cstddef>

class ConeProjectile
{
public:
    void* Func189_140735AA0(void* a1, void* a2, void* a3, void* a4, std::uint32_t a5, std::uint8_t a6);

    std::uint8_t  unk00[0x40];  // 00
    void*         p40;         // 40
    std::uint8_t  unk48[0x58];  // 48
    void*         pA0;         // A0
    void*         pA8;         // A8
    std::uint8_t  unkB0[0x124]; // B0
    std::uint32_t flags1d4;     // 1D4
    std::uint8_t  unk1D8[0x08]; // 1D8
    std::uint32_t unk1e0;       // 1E0
};
static_assert(offsetof(ConeProjectile, p40) == 0x40, "p40 offset");
static_assert(offsetof(ConeProjectile, pA0) == 0xA0, "pA0 offset");
static_assert(offsetof(ConeProjectile, pA8) == 0xA8, "pA8 offset");
static_assert(offsetof(ConeProjectile, flags1d4) == 0x1D4, "flags offset");
static_assert(offsetof(ConeProjectile, unk1e0) == 0x1E0, "unk1e0 offset");

// Callees reached from the listed body; declared only, never defined here.
bool Check8002d0(void* a1, void* a2, ConeProjectile* a_owner, void* a4);  // callee at 0x8002d0, declared only
void* Call800410(ConeProjectile* a_owner, void* a1, void* a2, void* a3, void* a4, std::uint32_t a5, std::uint8_t a6);  // callee at 0x800410, declared only
