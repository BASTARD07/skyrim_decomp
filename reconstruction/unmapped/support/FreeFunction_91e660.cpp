// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x91e660 SmallList_91e660::Add
// CI hash: 0x91e660 ?Add@?$List6b7650@IV?$SmallStorage6b7650@$0BA@@@@@QEAAIAEBI@Z
// Labels: FreeFunction_91e660.h.
// Adapted bodies: none
#include "FreeFunction_91e660.h"

// Appends a value and returns its index, or none when there is no room.
template std::uint32_t SmallList_91e660::Add(const std::uint32_t& a_value);
