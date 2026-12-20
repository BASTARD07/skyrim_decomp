// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde1f8c, Ownerde1f8cBase00, Ownerde1f8cBase20, Ownerde1f8cBase108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde1f8cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde1f8cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde1f8cBase00) == 0x20, "Ownerde1f8cBase00 size");

// The base at offset 0x20.
class Ownerde1f8cBase20
{
public:
    virtual ~Ownerde1f8cBase20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerde1f8cBase20) == 0xE8, "Ownerde1f8cBase20 size");

// The base at offset 0x108.
class Ownerde1f8cBase108
{
public:
    virtual ~Ownerde1f8cBase108();  // 00
};

class Ownerde1f8c : public Ownerde1f8cBase00, public Ownerde1f8cBase20, public Ownerde1f8cBase108
{
public:
    Ownerde1f8c();
    ~Ownerde1f8c() override;
};
