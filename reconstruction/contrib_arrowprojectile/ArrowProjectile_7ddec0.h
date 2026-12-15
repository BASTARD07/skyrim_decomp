// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile::Func172_140731FE0, MissileProjectile::Func172_1407454F0, Projectile::TurnOffParticles: CRASHLOGGER_PDB(59818@2026.10.24)
// flags1D4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, Function7f8670, Function864490, g_global21a36d0, g_global3254a78, Global3254a78, field28, unk00, unkA0, unkA8, unkB0, unk1D8, state1E0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ArrowProjectile;

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// an unnamed function taking a global pointer and the projectile
void Function7f8670(void* a_global, ArrowProjectile* a_projectile);
// an unnamed function taking a global member pointer and the projectile
void Function864490(void* a_global, ArrowProjectile* a_projectile);

struct Global3254a78
{
    std::uint8_t unk00[0x28];  // see header labels
    void*        field28;      // 28
};
static_assert(offsetof(Global3254a78, field28) == 0x28, "field28 offset");

extern void*         g_global21a36d0;    // pointer stored at 0x21a36d0
extern Global3254a78* g_global3254a78;   // pointer stored at 0x3254a78

class Projectile
{
public:
    void TurnOffParticles(bool a_flag);

    std::uint8_t unk00[0xA0];   // see header labels
    void*        unkA0;         // A0
    void*        unkA8;         // A8
    std::uint8_t unkB0[0x124];  // see header labels
    std::uint32_t flags1D4;     // 1D4
    std::uint8_t  unk1D8[8];    // see header labels
    std::uint32_t state1E0;     // 1E0
};
static_assert(offsetof(Projectile, unkA0) == 0xA0, "unkA0 offset");
static_assert(offsetof(Projectile, unkA8) == 0xA8, "unkA8 offset");
static_assert(offsetof(Projectile, flags1D4) == 0x1D4, "flags1D4 offset");
static_assert(offsetof(Projectile, state1E0) == 0x1E0, "state1E0 offset");

class MissileProjectile : public Projectile
{
public:
    void Func172_1407454F0();  // compared: 0x7f2ab0
};

class ArrowProjectile : public MissileProjectile
{
public:
    void Func172_140731FE0();
};
