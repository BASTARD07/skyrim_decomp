// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1482da0, BaseA_1482da0, BaseB_1482da0, Obj_1482da0, Member_1482da0, ReleaseMember_12ed610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Member_1482da0
{
    void ReleaseMember_12ed610();  // 0x12ed610
};

struct BaseA_1482da0
{
    virtual void Slot00() = 0;                 // 0x00
    virtual void Slot01() = 0;                 // 0x08
    virtual void Slot02() = 0;                 // 0x10
    virtual void Slot03() = 0;                 // 0x18
    virtual void Slot04() = 0;                 // 0x20
    virtual void Slot05(std::uint64_t a_tag) = 0;  // 0x28

    std::uint8_t unk08[0x10];  // 0x08
};
static_assert(sizeof(BaseA_1482da0) == 0x18, "BaseA_1482da0 size");

struct BaseB_1482da0
{
    std::uint8_t unk00[0x1090];  // 0x0000
    Member_1482da0 member;       // 0x1090
};
static_assert(offsetof(BaseB_1482da0, member) == 0x1090, "member offset");

struct Obj_1482da0
    : BaseA_1482da0
    , BaseB_1482da0
{
};
static_assert(offsetof(Obj_1482da0, member) == 0x10A8, "member offset");

void Function1482da0(BaseB_1482da0& a_self);  // compared: 0x1482da0
