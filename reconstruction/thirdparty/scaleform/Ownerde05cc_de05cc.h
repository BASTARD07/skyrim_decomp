// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerde05cc, Ownerde05ccBase00, Ownerde05ccBase20, Ownerde05ccBase108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerde05ccBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerde05ccBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerde05ccBase00) == 0x20, "Ownerde05ccBase00 size");

// The base at offset 0x20.
class Ownerde05ccBase20
{
public:
    virtual ~Ownerde05ccBase20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerde05ccBase20) == 0xE8, "Ownerde05ccBase20 size");

// The base at offset 0x108.
class Ownerde05ccBase108
{
public:
    virtual ~Ownerde05ccBase108();  // 00
};

class Ownerde05cc : public Ownerde05ccBase00, public Ownerde05ccBase20, public Ownerde05ccBase108
{
public:
    Ownerde05cc();
    ~Ownerde05cc() override;
};
