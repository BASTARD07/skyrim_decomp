// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde1fa4, Ownerde1fa4Base00, Ownerde1fa4Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde1fa4Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde1fa4Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde1fa4Base00) == 0x20, "Ownerde1fa4Base00 size");

// The base at offset 0x20.
class Ownerde1fa4Base20
{
public:
    virtual ~Ownerde1fa4Base20();  // 00
};

class Ownerde1fa4 : public Ownerde1fa4Base00, public Ownerde1fa4Base20
{
public:
    Ownerde1fa4();
    ~Ownerde1fa4() override;
};
