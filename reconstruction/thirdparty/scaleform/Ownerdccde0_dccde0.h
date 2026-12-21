// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdccde0, Ownerdccde0Base00, Ownerdccde0Base20, Ownerdccde0Base78, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdccde0Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdccde0Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdccde0Base00) == 0x20, "Ownerdccde0Base00 size");

// The base at offset 0x20.
class Ownerdccde0Base20
{
public:
    virtual ~Ownerdccde0Base20();  // 00
    std::uint64_t unk08[0xA];  // 08, up to the next base
};
static_assert(sizeof(Ownerdccde0Base20) == 0x58, "Ownerdccde0Base20 size");

// The base at offset 0x78.
class Ownerdccde0Base78
{
public:
    virtual ~Ownerdccde0Base78();  // 00
};

class Ownerdccde0 : public Ownerdccde0Base00, public Ownerdccde0Base20, public Ownerdccde0Base78
{
public:
    Ownerdccde0();
    ~Ownerdccde0() override;
};
