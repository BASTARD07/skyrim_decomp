// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd1cebc, Ownerd1cebcBase00, Ownerd1cebcBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd1cebcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd1cebcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd1cebcBase00) == 0x20, "Ownerd1cebcBase00 size");

// The base at offset 0x20.
class Ownerd1cebcBase20
{
public:
    virtual ~Ownerd1cebcBase20();  // 00
};

class Ownerd1cebc : public Ownerd1cebcBase00, public Ownerd1cebcBase20
{
public:
    Ownerd1cebc();
    ~Ownerd1cebc() override;
};
