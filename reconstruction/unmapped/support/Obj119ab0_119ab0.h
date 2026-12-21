// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Cloneable119ab0, Base119ab0, Obj119ab0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Obj119ab0;

class Cloneable119ab0
{
public:
    virtual Cloneable119ab0* Clone(Obj119ab0* a_owner);  // slot 0 (+0x00)
};

class Base119ab0
{
public:
    ~Base119ab0();

    std::uint8_t unk00[0x38];  // +0x00
};

class Obj119ab0 : public Base119ab0
{
public:
    Obj119ab0(const Obj119ab0& a_other);  // compared: 0x119ab0

    Cloneable119ab0* ptr;  // +0x38
};
static_assert(offsetof(Obj119ab0, ptr) == 0x38, "Obj119ab0::ptr offset mismatch");
