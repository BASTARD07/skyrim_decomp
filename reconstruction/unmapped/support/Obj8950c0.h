// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x3f45f0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj8950c0, Base8950c0, Member8950c0, member, Clear: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base8950c0
{
public:
    Base8950c0();
    virtual ~Base8950c0();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(Base8950c0) == 0x38, "Base8950c0 size");

class Member8950c0
{
public:
    Member8950c0();
    ~Member8950c0();

    std::uint8_t unk00[0xd0];  // 00
};

class Obj8950c0 : public Base8950c0
{
public:
    Obj8950c0();
    ~Obj8950c0() override;

    void Clear();

    Member8950c0 member;  // 38
};
static_assert(sizeof(Obj8950c0) == 0x108, "the size the deleting destructor frees");
