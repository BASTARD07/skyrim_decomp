// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1138240 Owner1138240::Function1138240
// CI hash: 0x1138240 ?Function1138240@Owner1138240@@QEAAXG@Z
#include "Owner1138240.h"

// Sets the value and keeps the mark in the top bit.
void Owner1138240::Function1138240(std::uint16_t a_value)
{
    unk18 &= 0x8000;
    unk18 |= a_value;
}
