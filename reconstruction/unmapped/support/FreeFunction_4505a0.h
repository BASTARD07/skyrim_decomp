// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4505a0, Member_4505a0, Root_4505a0, Derived_4505a0, Release_eb1100: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#pragma once

#include <cstddef>
#include <cstdint>

struct Member_4505a0
{
    std::uint64_t value;  // 0x00

    void Release_eb1100();  // 0xeb1100

    ~Member_4505a0()
    {
        Release_eb1100();
    }
};

struct Root_4505a0
{
    virtual void Slot00() = 0;  // 0x00

    ~Root_4505a0()
    {
    }
};

struct Derived_4505a0 : Root_4505a0
{
    Member_4505a0 member;  // 0x08

    ~Derived_4505a0()
    {
        member.value &= ~3ULL;
    }
};
static_assert(offsetof(Derived_4505a0, member) == 0x08, "member offset");

void Function4505a0(Derived_4505a0* a_self);  // compared: 0x4505a0
