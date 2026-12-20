// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdaa71c, Ownerdaa71cBase00, Ownerdaa71cBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdaa71cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdaa71cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaa71cBase00) == 0x20, "Ownerdaa71cBase00 size");

// The base at offset 0x20.
class Ownerdaa71cBase20
{
public:
    virtual ~Ownerdaa71cBase20();  // 00
};

class Ownerdaa71c : public Ownerdaa71cBase00, public Ownerdaa71cBase20
{
public:
    Ownerdaa71c();
    ~Ownerdaa71c() override;
};
