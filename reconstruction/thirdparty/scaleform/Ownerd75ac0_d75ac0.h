// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd75ac0, Ownerd75ac0Base00, Ownerd75ac0Base18, Functiond75ac0, Functiond76810, Slot01, unk08: GUESS(low) STANDIN; partial views, the offset of the second base and the slots are observed, filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd75ac0Base00
{
public:
    virtual ~Ownerd75ac0Base00();  // 00
    virtual void Slot01();  // 01
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Ownerd75ac0Base00) == 0x18, "Ownerd75ac0Base00 size");

// The base at offset 0x18.
class Ownerd75ac0Base18
{
public:
    virtual ~Ownerd75ac0Base18();  // 00
    virtual void Functiond75ac0();  // 01
    virtual void Functiond76810();  // 02
};

class Ownerd75ac0 : public Ownerd75ac0Base00, public Ownerd75ac0Base18
{
public:
    void Functiond75ac0() override;
    void Functiond76810() override;
};
