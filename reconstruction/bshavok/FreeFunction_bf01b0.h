// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BlendInput_bf01b0, values, lastTrack, numSlots, weight, trackWeights, trackToSlot, kFullWeight, AddWeightedTracks_bf01b0, a_input, a_sums, a_weightSums: GUESS(low)
#pragma once

#include <cstdint>

constexpr float kFullWeight = 255.0f;  // a track weight of this much counts as 1

// The numbers of one animation, one for each track, and how much they count.
struct BlendInput_bf01b0
{
    const float*        values;        // 00
    std::int32_t        lastTrack;     // 08, the index of the last track, not the count
    std::int32_t        numSlots;      // 0C
    float               weight;        // 10
    const std::uint8_t* trackWeights;  // 18, 255 is full weight; may be null
    const std::int16_t* trackToSlot;   // 20, negative for a track without a slot; null if every track has its own slot
};
static_assert(sizeof(BlendInput_bf01b0) == 0x28, "the size is known");

void AddWeightedTracks_bf01b0(const BlendInput_bf01b0& a_input, float* a_sums, float* a_weightSums);  // compared: 0xbf01b0
