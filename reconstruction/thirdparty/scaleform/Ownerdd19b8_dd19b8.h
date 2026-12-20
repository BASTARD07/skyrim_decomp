// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdd19b8, Ownerdd19b8Base00, Ownerdd19b8Base20, Ownerdd19b8Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdd19b8Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdd19b8Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdd19b8Base00) == 0x20, "Ownerdd19b8Base00 size");

// The base at offset 0x20.
class Ownerdd19b8Base20
{
public:
    virtual ~Ownerdd19b8Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdd19b8Base20) == 0x48, "Ownerdd19b8Base20 size");

// The base at offset 0x68.
class Ownerdd19b8Base68
{
public:
    virtual ~Ownerdd19b8Base68();  // 00
};

class Ownerdd19b8 : public Ownerdd19b8Base00, public Ownerdd19b8Base20, public Ownerdd19b8Base68
{
public:
    Ownerdd19b8();
    ~Ownerdd19b8() override;
};
