// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6dff00 ActorMediator::sub_14063B060
// Adapted bodies: none
#include "ActorMediator_6dff00.h"

// Checks actor flag bit 1 and, when clear, runs helper checks on the actor before notifying gObj31df410.
bool ActorMediator::sub_14063B060(Actor_6dff00* a_actor)
{
    bool result = true;
    const bool isSet = a_actor->flagBit1 != 0U;
    if (!isSet)
    {
        if (!gObj3230a30->Function6e1ca0())
        {
            result = false;
        }
        if (!gObj3230a40->Function66f700(a_actor))
        {
            result = false;
        }
        else if (result && !gObj3230a30->Function6e2110(a_actor))
        {
            result = false;
        }
        gObj31df410->Function54f980(a_actor);
    }
    return result;
}
