// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdaa704, Ownerdaa704Base00, Ownerdaa704Base20, Ownerdaa704Base90, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdaa704Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdaa704Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaa704Base00) == 0x20, "Ownerdaa704Base00 size");

// The base at offset 0x20.
class Ownerdaa704Base20
{
public:
    virtual ~Ownerdaa704Base20();  // 00
    std::uint64_t unk08[0xD];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaa704Base20) == 0x70, "Ownerdaa704Base20 size");

// The base at offset 0x90.
class Ownerdaa704Base90
{
public:
    virtual ~Ownerdaa704Base90();  // 00
};

class Ownerdaa704 : public Ownerdaa704Base00, public Ownerdaa704Base20, public Ownerdaa704Base90
{
public:
    Ownerdaa704();
    ~Ownerdaa704() override;
};
