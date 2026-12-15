// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f62e0 TESObjectREFR::Function2f62e0
// Adapted bodies: none
#include "TESObjectREFR_2f62e0.h"

// Forwards the rotation stored at offset 0x7C of the owning object to the
// rotation decomposition helper and returns its success flag.
bool TESObjectREFR::Function2f62e0(void* a_owner, float* a_outX, float* a_outY) const
{
    float scratch;
    return DecomposeRotation(static_cast<const std::uint8_t*>(a_owner) + 0x7C, a_outY, a_outX, &scratch);
}
