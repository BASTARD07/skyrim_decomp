// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf80170 NiLookAtInterpolator::IsEqual
// Adapted bodies: none
#include "NiLookAtInterpolator_f80170.h"

// Compares base state, flags, look-at target, cached transform, and the three sub-interpolators.
bool NiLookAtInterpolator::IsEqual(NiObject* a_object)
{
    if (!NiInterpolator::IsEqual(a_object))
    {
        return false;
    }

    NiLookAtInterpolator* other = static_cast<NiLookAtInterpolator*>(a_object);
    if (flags != other->flags)
    {
        return false;
    }

    if (lookAt)
    {
        if (!other->lookAt || !lookAt->IsEqual(other->lookAt))
        {
            return false;
        }
    }
    else if (other->lookAt)
    {
        return false;
    }

    if (lookAtValue != other->lookAtValue)
    {
        return false;
    }

    for (std::uint32_t i = 0; i < 3; ++i)
    {
        NiInterpolator* lhs = interpolators[i];
        NiInterpolator* rhs = other->interpolators[i];
        if (lhs)
        {
            if (!rhs || !lhs->IsEqual(rhs))
            {
                return false;
            }
        }
        else if (rhs)
        {
            return false;
        }
    }

    return true;
}
