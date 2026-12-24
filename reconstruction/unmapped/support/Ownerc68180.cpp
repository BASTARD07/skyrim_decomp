// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xc68180 Ownerc68180::Functionc68180
// CI hash: 0xc68180 ?Functionc68180@Ownerc68180@@QEAAXHAEBUValuec68180@@@Z
#include "Ownerc68180.h"

// Sets the second value of the entry.
void Ownerc68180::Functionc68180(std::int32_t a_index, const Valuec68180& a_value)
{
    unk00[a_index].unk10 = a_value;
}
