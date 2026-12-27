// Source exposure: mixed (this project's unit for 0x3a5e40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11eaa10 CallbackOwner_11eaa10::GetCallback
#include "CallbackOwner_11eaa10.h"

// Hands the callback out and says whether there is one.
bool CallbackOwner_11eaa10::GetCallback(BSTSmartPointer<REFREventCallbacks::IEventCallback>& a_out) const
{
    {
        const BSTSmartPointer<REFREventCallbacks::IEventCallback> held(callback);
        a_out = held;
    }
    return a_out.ptr != nullptr;
}
