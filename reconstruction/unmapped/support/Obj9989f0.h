// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x326ea0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj9989f0, Base9989f0, Target9989f0, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base9989f0
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Base9989f0() {}
};

class Target9989f0
{
public:
    ~Target9989f0();

    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(Target9989f0) == 0x38, "the size the delete frees");

class Obj9989f0 : public Base9989f0
{
public:
    Obj9989f0();
    ~Obj9989f0() override;

    std::uint8_t unk08[0x60];  // 08
    Target9989f0* target;  // 68
    std::uint8_t unk70[0x8];  // 70
};
static_assert(sizeof(Obj9989f0) == 0x78, "the size the deleting destructor frees");
