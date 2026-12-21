// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerddd76c, Ownerddd76cBase00, Ownerddd76cBase20, Ownerddd76cBase108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerddd76cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerddd76cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerddd76cBase00) == 0x20, "Ownerddd76cBase00 size");

// The base at offset 0x20.
class Ownerddd76cBase20
{
public:
    virtual ~Ownerddd76cBase20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerddd76cBase20) == 0xE8, "Ownerddd76cBase20 size");

// The base at offset 0x108.
class Ownerddd76cBase108
{
public:
    virtual ~Ownerddd76cBase108();  // 00
};

class Ownerddd76c : public Ownerddd76cBase00, public Ownerddd76cBase20, public Ownerddd76cBase108
{
public:
    Ownerddd76c();
    ~Ownerddd76c() override;
};
