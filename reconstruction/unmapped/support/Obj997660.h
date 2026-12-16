// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x181340, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj997660, Base997660, Target997660, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base997660
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Base997660() {}
};

class Target997660
{
public:
    ~Target997660();

    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(Target997660) == 0x38, "the size the delete frees");

class Obj997660 : public Base997660
{
public:
    ~Obj997660() override;

    std::uint8_t unk08[0x60];  // 08
    Target997660* target;  // 68
};
static_assert(offsetof(Obj997660, target) == 0x68, "target offset");
