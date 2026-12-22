// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0ab00 Functiond0ab00
// Adapted bodies: none.
#include "FreeFunction_d0ab00.h"

// Replace the retained resource and use the default text when none is supplied.
void Functiond0ab00(Owner_d0ab00* owner, Resource_d0ab00* resource, const char* text)
{
    if (resource)
        Retain_d0ab00(resource);
    if (owner->resource)
        Release_d0ab00(owner->resource);
    owner->resource = resource;
    Assign_d0ab00(&owner->text, text ? text : g_default_d0ab00);
}
