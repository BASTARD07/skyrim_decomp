// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde32c4, Ownerde32c4Base00, Ownerde32c4Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde32c4Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde32c4Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde32c4Base00) == 0x20, "Ownerde32c4Base00 size");

// The base at offset 0x20.
class Ownerde32c4Base20
{
public:
    virtual ~Ownerde32c4Base20();  // 00
};

class Ownerde32c4 : public Ownerde32c4Base00, public Ownerde32c4Base20
{
public:
    Ownerde32c4();
    ~Ownerde32c4() override;
};
