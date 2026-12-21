// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerda4cec, Ownerda4cecBase00, Ownerda4cecBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerda4cecBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerda4cecBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerda4cecBase00) == 0x20, "Ownerda4cecBase00 size");

// The base at offset 0x20.
class Ownerda4cecBase20
{
public:
    virtual ~Ownerda4cecBase20();  // 00
};

class Ownerda4cec : public Ownerda4cecBase00, public Ownerda4cecBase20
{
public:
    Ownerda4cec();
    ~Ownerda4cec() override;
};
