// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xbf01b0 AddWeightedTracks_bf01b0
// CI hash: 0xbf01b0 ?AddWeightedTracks_bf01b0@@YAXAEBUBlendInput_bf01b0@@PEAM1@Z
// Adapted bodies: none
#include "FreeFunction_bf01b0.h"

// Adds the weighted number of every track to the sum of its slot, and the weight to the sum of the weights.
// Without a table of slots the caller may leave out the sums of the weights.
void AddWeightedTracks_bf01b0(const BlendInput_bf01b0& a_input, float* a_sums, float* a_weightSums)
{
    const std::int64_t last = a_input.lastTrack;
    if (a_input.trackToSlot) {
        for (std::int64_t track = 0; track <= last; ++track) {
            const std::int16_t slot = a_input.trackToSlot[track];
            // Passes over tracks without a slot and slots that do not exist.
            if (slot >= 0 && static_cast<std::uint16_t>(slot) < a_input.numSlots) {
                float weight = a_input.weight;
                weight *= a_input.trackWeights ? a_input.trackWeights[track] * (1.0f / kFullWeight) : 1.0f;
                a_sums[slot] += weight * a_input.values[track];
                a_weightSums[slot] += weight;
            }
        }
    } else {
        for (std::int64_t track = 0; track <= last; ++track) {
            float weight = a_input.weight;
            weight *= a_input.trackWeights ? a_input.trackWeights[track] * (1.0f / kFullWeight) : 1.0f;
            a_sums[track] += weight * a_input.values[track];
            if (a_weightSums) {
                a_weightSums[track] += weight;
            }
        }
    }
}
