// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd30d3c, Ownerd30d3cBase00, Ownerd30d3cBase18, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd30d3cBase00
{
public:
    virtual ~Ownerd30d3cBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Ownerd30d3cBase00) == 0x18, "Ownerd30d3cBase00 size");

// The base at offset 0x18.
class Ownerd30d3cBase18
{
public:
    virtual ~Ownerd30d3cBase18();  // 00
};

class Ownerd30d3c : public Ownerd30d3cBase00, public Ownerd30d3cBase18
{
public:
    Ownerd30d3c();
    ~Ownerd30d3c() override;
};
