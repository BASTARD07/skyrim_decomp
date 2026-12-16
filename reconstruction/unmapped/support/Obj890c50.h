// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x3f45f0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj890c50, Base890c50, Member890c50, member, Clear: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base890c50
{
public:
    Base890c50();
    virtual ~Base890c50();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(Base890c50) == 0x38, "Base890c50 size");

class Member890c50
{
public:
    Member890c50();
    ~Member890c50();

    std::uint8_t unk00[0x68];  // 00
};

class Obj890c50 : public Base890c50
{
public:
    Obj890c50();
    ~Obj890c50() override;

    void Clear();

    Member890c50 member;  // 38
};
static_assert(sizeof(Obj890c50) == 0xa0, "the size the deleting destructor frees");
