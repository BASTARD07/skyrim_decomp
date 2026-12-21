// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd6b1fc, Ownerd6b1fcBase00, Ownerd6b1fcBase20, Ownerd6b1fcBase98, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd6b1fcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd6b1fcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd6b1fcBase00) == 0x20, "Ownerd6b1fcBase00 size");

// The base at offset 0x20.
class Ownerd6b1fcBase20
{
public:
    virtual ~Ownerd6b1fcBase20();  // 00
    std::uint64_t unk08[0xE];  // 08, up to the next base
};
static_assert(sizeof(Ownerd6b1fcBase20) == 0x78, "Ownerd6b1fcBase20 size");

// The base at offset 0x98.
class Ownerd6b1fcBase98
{
public:
    virtual ~Ownerd6b1fcBase98();  // 00
};

class Ownerd6b1fc : public Ownerd6b1fcBase00, public Ownerd6b1fcBase20, public Ownerd6b1fcBase98
{
public:
    Ownerd6b1fc();
    ~Ownerd6b1fc() override;
};
