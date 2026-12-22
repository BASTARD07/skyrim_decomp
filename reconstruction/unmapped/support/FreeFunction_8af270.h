// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8af270, Obj8af270, Child8af270, child08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child8af270
{
    ~Child8af270();

    std::uint8_t unk00[0x198];  // 00
};
static_assert(sizeof(Child8af270) == 0x198, "Child8af270 size");

struct Obj8af270
{
    std::uint8_t unk00[0x08];  // 00
    Child8af270* child08;      // 08
};
static_assert(offsetof(Obj8af270, child08) == 0x08, "child08 offset");

void Function8af270(Obj8af270* obj);
