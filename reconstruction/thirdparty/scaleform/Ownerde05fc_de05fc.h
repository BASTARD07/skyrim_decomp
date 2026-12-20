// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde05fc, Ownerde05fcBase00, Ownerde05fcBase20, Ownerde05fcBase108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde05fcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde05fcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde05fcBase00) == 0x20, "Ownerde05fcBase00 size");

// The base at offset 0x20.
class Ownerde05fcBase20
{
public:
    virtual ~Ownerde05fcBase20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerde05fcBase20) == 0xE8, "Ownerde05fcBase20 size");

// The base at offset 0x108.
class Ownerde05fcBase108
{
public:
    virtual ~Ownerde05fcBase108();  // 00
};

class Ownerde05fc : public Ownerde05fcBase00, public Ownerde05fcBase20, public Ownerde05fcBase108
{
public:
    Ownerde05fc();
    ~Ownerde05fc() override;
};
