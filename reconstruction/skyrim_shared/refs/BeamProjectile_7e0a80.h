// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BeamProjectile, BeamProjectile::BeamProjectile, BeamProjectile::sub00, BeamProjectile::sub18, BeamProjectile::sub30, BeamProjectile::unk48, BeamProjectile::unk4C, BeamProjectile::unk50, BeamSubPartA, BeamSubPartA::unk00, BeamSubPartB, BeamSubPartB::unk00, BeamSubEntry, BeamSubEntry::partA, BeamSubEntry::partB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BeamSubPartA
{
    BeamSubPartA();
    ~BeamSubPartA();

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(BeamSubPartA) == 0x10, "BeamSubPartA size");

struct BeamSubPartB
{
    BeamSubPartB();
    ~BeamSubPartB();

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(BeamSubPartB) == 0x08, "BeamSubPartB size");

struct BeamSubEntry
{
    // Constructs the two member subobjects in order.
    BeamSubEntry() : partA(), partB() {}

    BeamSubPartA partA;  // 00
    BeamSubPartB partB;  // 10
};
static_assert(sizeof(BeamSubEntry) == 0x18, "BeamSubEntry size");

class BeamProjectile
{
public:
    BeamProjectile();

    BeamSubEntry sub00;    // 00
    BeamSubEntry sub18;    // 18
    BeamSubEntry sub30;    // 30
    std::uint32_t unk48;   // 48
    std::uint32_t unk4C;   // 4C
    std::uint8_t unk50;    // 50
};
static_assert(offsetof(BeamProjectile, sub18) == 0x18, "sub18 offset");
static_assert(offsetof(BeamProjectile, sub30) == 0x30, "sub30 offset");
static_assert(offsetof(BeamProjectile, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(BeamProjectile, unk4C) == 0x4C, "unk4C offset");
static_assert(offsetof(BeamProjectile, unk50) == 0x50, "unk50 offset");
