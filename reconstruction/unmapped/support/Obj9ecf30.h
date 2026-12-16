// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x972970, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj9ecf30, Base9ecf30, Member9ecf30, member: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base9ecf30
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Base9ecf30() {}
};

class Member9ecf30
{
public:
    Member9ecf30();
    ~Member9ecf30();

    std::uint64_t unk00;  // 00
};

// The destructor is implicit, so it stores no vftable of its own.
class Obj9ecf30 : public Base9ecf30
{
public:
    Obj9ecf30();

    Member9ecf30 member;  // 08
};
