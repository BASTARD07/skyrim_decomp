// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerddc620, Ownerddc620Base00, Ownerddc620Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerddc620Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerddc620Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerddc620Base00) == 0x20, "Ownerddc620Base00 size");

// The base at offset 0x20.
class Ownerddc620Base20
{
public:
    virtual ~Ownerddc620Base20();  // 00
};

class Ownerddc620 : public Ownerddc620Base00, public Ownerddc620Base20
{
public:
    Ownerddc620();
    ~Ownerddc620() override;
};
