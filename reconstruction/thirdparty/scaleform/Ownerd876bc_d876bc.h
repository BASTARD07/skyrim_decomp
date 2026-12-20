// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd876bc, Ownerd876bcBase00, Ownerd876bcBase20, Ownerd876bcBase78, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd876bcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd876bcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd876bcBase00) == 0x20, "Ownerd876bcBase00 size");

// The base at offset 0x20.
class Ownerd876bcBase20
{
public:
    virtual ~Ownerd876bcBase20();  // 00
    std::uint64_t unk08[0xA];  // 08, up to the next base
};
static_assert(sizeof(Ownerd876bcBase20) == 0x58, "Ownerd876bcBase20 size");

// The base at offset 0x78.
class Ownerd876bcBase78
{
public:
    virtual ~Ownerd876bcBase78();  // 00
};

class Ownerd876bc : public Ownerd876bcBase00, public Ownerd876bcBase20, public Ownerd876bcBase78
{
public:
    Ownerd876bc();
    ~Ownerd876bc() override;
};
