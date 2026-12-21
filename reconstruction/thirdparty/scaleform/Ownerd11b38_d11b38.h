// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd11b38, Ownerd11b38Base00, Ownerd11b38Base20, Ownerd11b38Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd11b38Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd11b38Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd11b38Base00) == 0x20, "Ownerd11b38Base00 size");

// The base at offset 0x20.
class Ownerd11b38Base20
{
public:
    virtual ~Ownerd11b38Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerd11b38Base20) == 0x48, "Ownerd11b38Base20 size");

// The base at offset 0x68.
class Ownerd11b38Base68
{
public:
    virtual ~Ownerd11b38Base68();  // 00
};

class Ownerd11b38 : public Ownerd11b38Base00, public Ownerd11b38Base20, public Ownerd11b38Base68
{
public:
    Ownerd11b38();
    ~Ownerd11b38() override;
};
