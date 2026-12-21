// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdaecd4, Ownerdaecd4Base00, Ownerdaecd4Base20, Ownerdaecd4Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdaecd4Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdaecd4Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaecd4Base00) == 0x20, "Ownerdaecd4Base00 size");

// The base at offset 0x20.
class Ownerdaecd4Base20
{
public:
    virtual ~Ownerdaecd4Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaecd4Base20) == 0x48, "Ownerdaecd4Base20 size");

// The base at offset 0x68.
class Ownerdaecd4Base68
{
public:
    virtual ~Ownerdaecd4Base68();  // 00
};

class Ownerdaecd4 : public Ownerdaecd4Base00, public Ownerdaecd4Base20, public Ownerdaecd4Base68
{
public:
    Ownerdaecd4();
    ~Ownerdaecd4() override;
};
