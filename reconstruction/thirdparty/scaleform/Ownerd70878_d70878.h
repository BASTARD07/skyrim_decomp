// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd70878, Ownerd70878Base00, Ownerd70878Base18, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Ownerd70878Base00
{
public:
    virtual ~Ownerd70878Base00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Ownerd70878Base00) == 0x18, "Ownerd70878Base00 size");

// The base at offset 0x18.
class Ownerd70878Base18
{
public:
    virtual ~Ownerd70878Base18();  // 00
};

class Ownerd70878 : public Ownerd70878Base00, public Ownerd70878Base18
{
public:
    Ownerd70878();
    ~Ownerd70878() override;
};
