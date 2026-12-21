// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdcce10, Ownerdcce10Base00, Ownerdcce10Base20, Ownerdcce10Base78, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdcce10Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdcce10Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdcce10Base00) == 0x20, "Ownerdcce10Base00 size");

// The base at offset 0x20.
class Ownerdcce10Base20
{
public:
    virtual ~Ownerdcce10Base20();  // 00
    std::uint64_t unk08[0xA];  // 08, up to the next base
};
static_assert(sizeof(Ownerdcce10Base20) == 0x58, "Ownerdcce10Base20 size");

// The base at offset 0x78.
class Ownerdcce10Base78
{
public:
    virtual ~Ownerdcce10Base78();  // 00
};

class Ownerdcce10 : public Ownerdcce10Base00, public Ownerdcce10Base20, public Ownerdcce10Base78
{
public:
    Ownerdcce10();
    ~Ownerdcce10() override;
};
