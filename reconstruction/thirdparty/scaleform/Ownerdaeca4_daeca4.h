// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdaeca4, Ownerdaeca4Base00, Ownerdaeca4Base20, Ownerdaeca4Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdaeca4Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdaeca4Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaeca4Base00) == 0x20, "Ownerdaeca4Base00 size");

// The base at offset 0x20.
class Ownerdaeca4Base20
{
public:
    virtual ~Ownerdaeca4Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaeca4Base20) == 0x48, "Ownerdaeca4Base20 size");

// The base at offset 0x68.
class Ownerdaeca4Base68
{
public:
    virtual ~Ownerdaeca4Base68();  // 00
};

class Ownerdaeca4 : public Ownerdaeca4Base00, public Ownerdaeca4Base20, public Ownerdaeca4Base68
{
public:
    Ownerdaeca4();
    ~Ownerdaeca4() override;
};
