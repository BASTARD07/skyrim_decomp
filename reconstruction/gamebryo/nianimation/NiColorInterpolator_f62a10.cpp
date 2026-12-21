// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf62a10 NiColorInterpolator::Collapse
// Adapted bodies: none
#include "NiColorInterpolator_f62a10.h"

// Collapses constant or empty color keyframe data into the posed color value.
void NiColorInterpolator::Collapse()
{
    if (colorData) {
        std::uint32_t  numKeys;
        NiColorKeyType keyType;
        std::uint8_t   keySize;
        NiColorKey*    keys = colorData->GetAnim(numKeys, keyType, keySize);
        if (numKeys == 0) {
            colorData = nullptr;
            colorValue = g_invalidColorA;
            return;
        }

        NiColorA value = keys->value;
        bool     collapse = false;
        if (numKeys == 1) {
            collapse = true;
        } else if (keyType == NiColorKeyType::kLinear || keyType == NiColorKeyType::kStep) {
            collapse = true;
            for (std::uint32_t i = 1; collapse && i < numKeys; ++i) {
                const auto* key = reinterpret_cast<const NiColorKey*>(
                    reinterpret_cast<const std::uint8_t*>(keys) + static_cast<std::uint32_t>(keySize) * i);
                if (!(value == key->value)) {
                    collapse = false;
                }
            }
        }

        if (collapse) {
            colorData = nullptr;
            colorValue = value;
        }
    }
}
