// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd7086c, Ownerd7086cBase00, Ownerd7086cBase18, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Ownerd7086cBase00
{
public:
    virtual ~Ownerd7086cBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Ownerd7086cBase00) == 0x18, "Ownerd7086cBase00 size");

// The base at offset 0x18.
class Ownerd7086cBase18
{
public:
    virtual ~Ownerd7086cBase18();  // 00
};

class Ownerd7086c : public Ownerd7086cBase00, public Ownerd7086cBase18
{
public:
    Ownerd7086c();
    ~Ownerd7086c() override;
};
