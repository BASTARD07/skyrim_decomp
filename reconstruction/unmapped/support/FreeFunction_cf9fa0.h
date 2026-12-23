// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf9fa0, Classcf9fa0, value08, value0C, ptr10, flag18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Classcf9fa0
{
public:
    Classcf9fa0();
    virtual ~Classcf9fa0() = default;

    std::uint32_t value08;
    std::uint32_t value0C;
    void* ptr10;
    std::uint8_t flag18;
};
static_assert(offsetof(Classcf9fa0, value08) == 0x08, "Classcf9fa0::value08 offset");
static_assert(offsetof(Classcf9fa0, value0C) == 0x0C, "Classcf9fa0::value0C offset");
static_assert(offsetof(Classcf9fa0, ptr10) == 0x10, "Classcf9fa0::ptr10 offset");
static_assert(offsetof(Classcf9fa0, flag18) == 0x18, "Classcf9fa0::flag18 offset");

Classcf9fa0* Functioncf9fa0(Classcf9fa0* a_obj);
