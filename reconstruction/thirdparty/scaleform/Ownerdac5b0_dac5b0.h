// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdac5b0, Ownerdac5b0Base00, Ownerdac5b0Base20, Ownerdac5b0Base78, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdac5b0Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdac5b0Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdac5b0Base00) == 0x20, "Ownerdac5b0Base00 size");

// The base at offset 0x20.
class Ownerdac5b0Base20
{
public:
    virtual ~Ownerdac5b0Base20();  // 00
    std::uint64_t unk08[0xA];  // 08, up to the next base
};
static_assert(sizeof(Ownerdac5b0Base20) == 0x58, "Ownerdac5b0Base20 size");

// The base at offset 0x78.
class Ownerdac5b0Base78
{
public:
    virtual ~Ownerdac5b0Base78();  // 00
};

class Ownerdac5b0 : public Ownerdac5b0Base00, public Ownerdac5b0Base20, public Ownerdac5b0Base78
{
public:
    Ownerdac5b0();
    ~Ownerdac5b0() override;
};
