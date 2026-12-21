// Source exposure: mixed (CrashLogger PDB names, community declarations, and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf5c190 NiBlendInterpolator::IsEqual
// Adapted bodies: none
#include "NiBlendInterpolator_f5c190.h"

// Returns true if a_object is an equal NiBlendInterpolator, including its blend array entries and state.
bool NiBlendInterpolator::IsEqual(NiObject* a_object)
{
    if (!NiInterpolator::IsEqual(a_object))
    {
        return false;
    }

    auto* other = static_cast<NiBlendInterpolator*>(a_object);

    if (arraySize != other->arraySize)
    {
        return false;
    }

    for (std::uint8_t i = 0; i < arraySize; ++i)
    {
        if (!interpArray[i].IsEqual(other->interpArray[i]))
        {
            return false;
        }
    }

    if (flags != other->flags ||
        weightThreshold != other->weightThreshold ||
        interpCount != other->interpCount ||
        singleIdx != other->singleIdx)
    {
        return false;
    }

    // NOTE: original checks IsEqual on singleInterp when non-null and also requires pointer equality.
    if ((singleInterp && !singleInterp->IsEqual(other->singleInterp)) ||
        singleInterp != other->singleInterp)
    {
        return false;
    }

    if (singleTime != other->singleTime ||
        highPriority != other->highPriority ||
        nextHighPriority != other->nextHighPriority)
    {
        return false;
    }

    return true;
}
