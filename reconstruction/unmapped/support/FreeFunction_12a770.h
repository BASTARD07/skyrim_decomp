// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12a770, Base12a770, Cloneable12a770, Function110830, unk00, ptr38, Clone, a_other, a_dst: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Cloneable12a770
{
    virtual Cloneable12a770* Clone(void* a_dst);
};

struct Base12a770
{
    std::uint8_t unk00[0x38];  // 00

    Base12a770() {}
    ~Base12a770();
};
static_assert(sizeof(Base12a770) == 0x38, "Base12a770 size");

void Function110830(Base12a770* a_self);

struct Function12a770 : public Base12a770
{
    Cloneable12a770* ptr38;  // 38

    Function12a770(const Function12a770& a_other);  // compared: 0x12a770
};
static_assert(offsetof(Function12a770, ptr38) == 0x38, "Function12a770::ptr38 offset");
static_assert(sizeof(Function12a770) == 0x40, "Function12a770 size");
