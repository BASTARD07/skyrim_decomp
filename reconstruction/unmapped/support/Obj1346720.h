// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x972970, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1346720, Base1346720, Member1346720, member: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base1346720
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Base1346720() {}
};

class Member1346720
{
public:
    Member1346720();
    ~Member1346720();

    std::uint64_t unk00;  // 00
};

// The destructor is implicit, so it stores no vftable of its own.
class Obj1346720 : public Base1346720
{
public:
    Obj1346720();

    Member1346720 member;  // 08
};
