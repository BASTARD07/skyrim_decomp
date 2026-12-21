// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerddd79c, Ownerddd79cBase00, Ownerddd79cBase20, Ownerddd79cBase108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerddd79cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerddd79cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerddd79cBase00) == 0x20, "Ownerddd79cBase00 size");

// The base at offset 0x20.
class Ownerddd79cBase20
{
public:
    virtual ~Ownerddd79cBase20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerddd79cBase20) == 0xE8, "Ownerddd79cBase20 size");

// The base at offset 0x108.
class Ownerddd79cBase108
{
public:
    virtual ~Ownerddd79cBase108();  // 00
};

class Ownerddd79c : public Ownerddd79cBase00, public Ownerddd79cBase20, public Ownerddd79cBase108
{
public:
    Ownerddd79c();
    ~Ownerddd79c() override;
};
