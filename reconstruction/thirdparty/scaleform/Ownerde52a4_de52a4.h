// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde52a4, Ownerde52a4Base00, Ownerde52a4Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde52a4Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde52a4Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde52a4Base00) == 0x20, "Ownerde52a4Base00 size");

// The base at offset 0x20.
class Ownerde52a4Base20
{
public:
    virtual ~Ownerde52a4Base20();  // 00
};

class Ownerde52a4 : public Ownerde52a4Base00, public Ownerde52a4Base20
{
public:
    Ownerde52a4();
    ~Ownerde52a4() override;
};
