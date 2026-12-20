// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner130a468, Owner130a468Base00, Owner130a468Base18, unk08, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Owner130a468Base00
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner130a468Base00();  // 01
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Owner130a468Base00) == 0x18, "Owner130a468Base00 size");

// The base at offset 0x18.
class Owner130a468Base18
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual ~Owner130a468Base18();  // 0C
};

class Owner130a468 : public Owner130a468Base00, public Owner130a468Base18
{
public:
    Owner130a468();
    ~Owner130a468() override;
};
