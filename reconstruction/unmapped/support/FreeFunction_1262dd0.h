// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1262dd0, Item1262dd0, Pair1262dd0, ReleaseItem1262dd0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item1262dd0
{
    void Destroy();

    std::uint8_t unk00[0x18];  // +0x00
};
static_assert(sizeof(Item1262dd0) == 0x18, "Item1262dd0 size mismatch");

struct Pair1262dd0
{
    Item1262dd0 first;   // +0x00
    Item1262dd0 second;  // +0x18
};
static_assert(offsetof(Pair1262dd0, second) == 0x18, "Pair1262dd0::second offset mismatch");

// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseItem1262dd0(Item1262dd0* a_item) noexcept
{
    a_item->Destroy();
}

void Function1262dd0(Pair1262dd0* a_pair);  // compared: 0x1262dd0
