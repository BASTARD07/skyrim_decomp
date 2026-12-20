// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere13bec, Ownere13becBase00, Ownere13becBase18, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownere13becBase00
{
public:
    virtual ~Ownere13becBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Ownere13becBase00) == 0x18, "Ownere13becBase00 size");

// The base at offset 0x18.
class Ownere13becBase18
{
public:
    virtual ~Ownere13becBase18();  // 00
};

class Ownere13bec : public Ownere13becBase00, public Ownere13becBase18
{
public:
    Ownere13bec();
    ~Ownere13bec() override;
};
