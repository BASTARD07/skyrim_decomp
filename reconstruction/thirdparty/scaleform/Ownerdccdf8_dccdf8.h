// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdccdf8, Ownerdccdf8Base00, Ownerdccdf8Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdccdf8Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdccdf8Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdccdf8Base00) == 0x20, "Ownerdccdf8Base00 size");

// The base at offset 0x20.
class Ownerdccdf8Base20
{
public:
    virtual ~Ownerdccdf8Base20();  // 00
};

class Ownerdccdf8 : public Ownerdccdf8Base00, public Ownerdccdf8Base20
{
public:
    Ownerdccdf8();
    ~Ownerdccdf8() override;
};
