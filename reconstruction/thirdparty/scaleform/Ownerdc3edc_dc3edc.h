// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdc3edc, Ownerdc3edcBase00, Ownerdc3edcBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdc3edcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdc3edcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdc3edcBase00) == 0x20, "Ownerdc3edcBase00 size");

// The base at offset 0x20.
class Ownerdc3edcBase20
{
public:
    virtual ~Ownerdc3edcBase20();  // 00
};

class Ownerdc3edc : public Ownerdc3edcBase00, public Ownerdc3edcBase20
{
public:
    Ownerdc3edc();
    ~Ownerdc3edc() override;
};
