// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd16404, Ownerd16404Base00, Ownerd16404Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd16404Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd16404Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd16404Base00) == 0x20, "Ownerd16404Base00 size");

// The base at offset 0x20.
class Ownerd16404Base20
{
public:
    virtual ~Ownerd16404Base20();  // 00
};

class Ownerd16404 : public Ownerd16404Base00, public Ownerd16404Base20
{
public:
    Ownerd16404();
    ~Ownerd16404() override;
};
