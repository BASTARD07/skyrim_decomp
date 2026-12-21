// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde32ac, Ownerde32acBase00, Ownerde32acBase20, Ownerde32acBase108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde32acBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde32acBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde32acBase00) == 0x20, "Ownerde32acBase00 size");

// The base at offset 0x20.
class Ownerde32acBase20
{
public:
    virtual ~Ownerde32acBase20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerde32acBase20) == 0xE8, "Ownerde32acBase20 size");

// The base at offset 0x108.
class Ownerde32acBase108
{
public:
    virtual ~Ownerde32acBase108();  // 00
};

class Ownerde32ac : public Ownerde32acBase00, public Ownerde32acBase20, public Ownerde32acBase108
{
public:
    Ownerde32ac();
    ~Ownerde32ac() override;
};
