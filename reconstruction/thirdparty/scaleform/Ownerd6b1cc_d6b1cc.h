// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd6b1cc, Ownerd6b1ccBase00, Ownerd6b1ccBase20, Ownerd6b1ccBase98, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd6b1ccBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd6b1ccBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd6b1ccBase00) == 0x20, "Ownerd6b1ccBase00 size");

// The base at offset 0x20.
class Ownerd6b1ccBase20
{
public:
    virtual ~Ownerd6b1ccBase20();  // 00
    std::uint64_t unk08[0xE];  // 08, up to the next base
};
static_assert(sizeof(Ownerd6b1ccBase20) == 0x78, "Ownerd6b1ccBase20 size");

// The base at offset 0x98.
class Ownerd6b1ccBase98
{
public:
    virtual ~Ownerd6b1ccBase98();  // 00
};

class Ownerd6b1cc : public Ownerd6b1ccBase00, public Ownerd6b1ccBase20, public Ownerd6b1ccBase98
{
public:
    Ownerd6b1cc();
    ~Ownerd6b1cc() override;
};
