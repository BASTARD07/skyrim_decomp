// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14043f0 FixedVector_UgcNotification_Back
// Adapted bodies: none
#include "FreeFunction_14043f0.h"

// Return a pointer to the last element, using inline storage when active.
UgcNotification* FixedVector_UgcNotification_Back(UgcNotificationFixedVector* a_vector)
{
    return (a_vector->data != a_vector->inlinePtr)
        ? &a_vector->data[a_vector->size - 1]
        : &a_vector->inlineStorage[a_vector->size - 1];
}
