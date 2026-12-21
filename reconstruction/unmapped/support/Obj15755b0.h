// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15755b0, Function15755b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Base15755b0
{
public:
    Base15755b0()
        : unk08(nullptr)
    {
    }

    void* unk08;  // 0x08 (0x00 in base)
};

class Obj15755b0 : public Base15755b0
{
public:
    Obj15755b0();  // compared: 0x15755b0
    virtual void Unk_00();

    void* unk10;          // 0x10
    std::uint32_t unk18;  // 0x18
    float unk1c;          // 0x1c
    float unk20;          // 0x20
    float unk24;          // 0x24
    float unk28;          // 0x28
    std::int32_t unk2c;   // 0x2c
};
static_assert(offsetof(Obj15755b0, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(Obj15755b0, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Obj15755b0, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(Obj15755b0, unk1c) == 0x1c, "unk1c offset");
static_assert(offsetof(Obj15755b0, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Obj15755b0, unk24) == 0x24, "unk24 offset");
static_assert(offsetof(Obj15755b0, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(Obj15755b0, unk2c) == 0x2c, "unk2c offset");
