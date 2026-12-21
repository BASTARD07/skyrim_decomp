// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the executable's run-time type information.
// 0x15c3260 Likes::Function15c3260
// CI hash: 0x15c3260 ?Function15c3260@Likes@@QEAAXPEBUSource15c3260@@@Z
// Adapted bodies: none
#include "Likes_15c3260.h"

// Takes over a tag and three numbers.
void Likes::Function15c3260(const Source15c3260* a_source)
{
    const float z = a_source->z;
    const float y = a_source->y;
    const float x = a_source->x;
    const std::uint32_t tag = a_source->tag;
    unk0C = tag;
    unk10 = x;
    unk14 = y;
    unk18 = z;
}
