// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x326ea0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj91d930, Base91d930, Target91d930, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base91d930
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Base91d930() {}
};

class Target91d930
{
public:
    ~Target91d930();

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Target91d930) == 0x18, "the size the delete frees");

class Obj91d930 : public Base91d930
{
public:
    Obj91d930();
    ~Obj91d930() override;

    std::uint8_t unk08[0x10];  // 08
    Target91d930* target;  // 18
};
static_assert(sizeof(Obj91d930) == 0x20, "the size the deleting destructor frees");
