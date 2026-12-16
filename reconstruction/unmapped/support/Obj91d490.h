// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1f08c0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj91d490, Base91d490, Member91d490, member, Clear: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base91d490
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Base91d490() {}
};

class Member91d490
{
public:
    Member91d490();
    ~Member91d490();

    std::uint8_t unk00[0x48];  // 00
};

class Obj91d490 : public Base91d490
{
public:
    Obj91d490();
    ~Obj91d490() override;

    void Clear();

    std::uint64_t unk08;  // 08
    Member91d490 member;  // 10
};
static_assert(sizeof(Obj91d490) == 0x58, "the size the deleting destructor frees");
