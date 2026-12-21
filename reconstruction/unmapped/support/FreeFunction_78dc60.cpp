// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x78dc60 Function78dc60
// Adapted bodies: none
#include "FreeFunction_78dc60.h"

// Copies the referenced 32-bit value and writes the player's scaled level as a float.
void Function78dc60(const SourceRef78dc60* a_source, std::uint32_t* a_outValue, float* a_outScaledLevel)
{
    *a_outValue = *a_source->valuePtr;
    const std::uint16_t level = gPlayer78dc60->GetLevel();
    *a_outScaledLevel = static_cast<float>(level) * kLevelScale78dc60 + kLevelBias78dc60;
}
