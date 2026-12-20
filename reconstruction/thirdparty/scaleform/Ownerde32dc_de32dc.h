// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde32dc, Ownerde32dcBase00, Ownerde32dcBase20, Ownerde32dcBase108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde32dcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde32dcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde32dcBase00) == 0x20, "Ownerde32dcBase00 size");

// The base at offset 0x20.
class Ownerde32dcBase20
{
public:
    virtual ~Ownerde32dcBase20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerde32dcBase20) == 0xE8, "Ownerde32dcBase20 size");

// The base at offset 0x108.
class Ownerde32dcBase108
{
public:
    virtual ~Ownerde32dcBase108();  // 00
};

class Ownerde32dc : public Ownerde32dcBase00, public Ownerde32dcBase20, public Ownerde32dcBase108
{
public:
    Ownerde32dc();
    ~Ownerde32dc() override;
};
