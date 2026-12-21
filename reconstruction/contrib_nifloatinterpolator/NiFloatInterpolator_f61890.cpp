// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf61890 NiFloatInterpolator::Collapse
// Adapted bodies: none
#include "NiFloatInterpolator_f61890.h"

// Collapses constant or empty float keyframe data into a single posed float value.
void NiFloatInterpolator::Collapse()
{
    if (floatData)
    {
        std::uint32_t numKeys = floatData->numKeys;
        std::uint32_t type = floatData->type;
        std::uint8_t keySize = floatData->keySize;
        NiFloatKey* keys = floatData->keys;

        if (numKeys == 0)
        {
            floatData = nullptr;
            floatValue = g_invalidFloat;
            return;
        }

        float value = keys->GetKeyAt(0, keySize)->value;
        bool collapse = false;
        if (numKeys == 1)
        {
            collapse = true;
        }
        else if (type == 1 || type == 5)
        {
            collapse = true;
            for (std::uint32_t i = 1; collapse && i < numKeys; ++i)
            {
                if (keys->GetKeyAt(i, keySize)->value != value)
                {
                    collapse = false;
                }
            }
        }

        if (collapse)
        {
            floatData = nullptr;
            floatValue = value;
        }
    }
}
