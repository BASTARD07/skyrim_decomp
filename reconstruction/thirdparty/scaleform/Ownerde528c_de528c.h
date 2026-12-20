// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde528c, Ownerde528cBase00, Ownerde528cBase20, Ownerde528cBase108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde528cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde528cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde528cBase00) == 0x20, "Ownerde528cBase00 size");

// The base at offset 0x20.
class Ownerde528cBase20
{
public:
    virtual ~Ownerde528cBase20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerde528cBase20) == 0xE8, "Ownerde528cBase20 size");

// The base at offset 0x108.
class Ownerde528cBase108
{
public:
    virtual ~Ownerde528cBase108();  // 00
};

class Ownerde528c : public Ownerde528cBase00, public Ownerde528cBase20, public Ownerde528cBase108
{
public:
    Ownerde528c();
    ~Ownerde528c() override;
};
