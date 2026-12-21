// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbcdec, OwnerdbcdecBase00, OwnerdbcdecBase20, OwnerdbcdecBase98, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class OwnerdbcdecBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~OwnerdbcdecBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(OwnerdbcdecBase00) == 0x20, "OwnerdbcdecBase00 size");

// The base at offset 0x20.
class OwnerdbcdecBase20
{
public:
    virtual ~OwnerdbcdecBase20();  // 00
    std::uint64_t unk08[0xE];  // 08, up to the next base
};
static_assert(sizeof(OwnerdbcdecBase20) == 0x78, "OwnerdbcdecBase20 size");

// The base at offset 0x98.
class OwnerdbcdecBase98
{
public:
    virtual ~OwnerdbcdecBase98();  // 00
};

class Ownerdbcdec : public OwnerdbcdecBase00, public OwnerdbcdecBase20, public OwnerdbcdecBase98
{
public:
    Ownerdbcdec();
    ~Ownerdbcdec() override;
};
