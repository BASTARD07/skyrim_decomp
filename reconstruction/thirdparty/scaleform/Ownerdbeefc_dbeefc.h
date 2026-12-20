// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbeefc, OwnerdbeefcBase00, OwnerdbeefcBase20, OwnerdbeefcBase68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class OwnerdbeefcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~OwnerdbeefcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(OwnerdbeefcBase00) == 0x20, "OwnerdbeefcBase00 size");

// The base at offset 0x20.
class OwnerdbeefcBase20
{
public:
    virtual ~OwnerdbeefcBase20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(OwnerdbeefcBase20) == 0x48, "OwnerdbeefcBase20 size");

// The base at offset 0x68.
class OwnerdbeefcBase68
{
public:
    virtual ~OwnerdbeefcBase68();  // 00
};

class Ownerdbeefc : public OwnerdbeefcBase00, public OwnerdbeefcBase20, public OwnerdbeefcBase68
{
public:
    Ownerdbeefc();
    ~Ownerdbeefc() override;
};
