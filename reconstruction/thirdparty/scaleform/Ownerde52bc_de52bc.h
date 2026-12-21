// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde52bc, Ownerde52bcBase00, Ownerde52bcBase20, Ownerde52bcBase108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde52bcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde52bcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde52bcBase00) == 0x20, "Ownerde52bcBase00 size");

// The base at offset 0x20.
class Ownerde52bcBase20
{
public:
    virtual ~Ownerde52bcBase20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerde52bcBase20) == 0xE8, "Ownerde52bcBase20 size");

// The base at offset 0x108.
class Ownerde52bcBase108
{
public:
    virtual ~Ownerde52bcBase108();  // 00
};

class Ownerde52bc : public Ownerde52bcBase00, public Ownerde52bcBase20, public Ownerde52bcBase108
{
public:
    Ownerde52bc();
    ~Ownerde52bc() override;
};
