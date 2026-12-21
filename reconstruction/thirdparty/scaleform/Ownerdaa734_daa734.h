// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdaa734, Ownerdaa734Base00, Ownerdaa734Base20, Ownerdaa734Base90, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdaa734Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdaa734Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaa734Base00) == 0x20, "Ownerdaa734Base00 size");

// The base at offset 0x20.
class Ownerdaa734Base20
{
public:
    virtual ~Ownerdaa734Base20();  // 00
    std::uint64_t unk08[0xD];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaa734Base20) == 0x70, "Ownerdaa734Base20 size");

// The base at offset 0x90.
class Ownerdaa734Base90
{
public:
    virtual ~Ownerdaa734Base90();  // 00
};

class Ownerdaa734 : public Ownerdaa734Base00, public Ownerdaa734Base20, public Ownerdaa734Base90
{
public:
    Ownerdaa734();
    ~Ownerdaa734() override;
};
