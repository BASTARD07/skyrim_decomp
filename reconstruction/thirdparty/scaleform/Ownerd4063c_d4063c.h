// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd4063c, Ownerd4063cBase00, Ownerd4063cBase10, unk08: GUESS(low) STANDIN; partial views, the base offsets are observed, the destructor slots are not
#pragma once

#include <cstdint>

// The primary base.
class Ownerd4063cBase00
{
public:
    virtual ~Ownerd4063cBase00();  // slot not established
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Ownerd4063cBase00) == 0x10, "Ownerd4063cBase00 size");

// The base at offset 0x10.
class Ownerd4063cBase10
{
public:
    virtual ~Ownerd4063cBase10();  // slot not established
};

class Ownerd4063c : public Ownerd4063cBase00, public Ownerd4063cBase10
{
public:
    Ownerd4063c();
    ~Ownerd4063c() override;
};
