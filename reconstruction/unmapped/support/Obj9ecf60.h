// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x972970, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj9ecf60, Base9ecf60, Member9ecf60, member: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base9ecf60
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Base9ecf60() {}
};

class Member9ecf60
{
public:
    Member9ecf60();
    ~Member9ecf60();

    std::uint64_t unk00;  // 00
};

// The destructor is implicit, so it stores no vftable of its own.
class Obj9ecf60 : public Base9ecf60
{
public:
    Obj9ecf60();

    Member9ecf60 member;  // 08
};
