// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe194a0 Functione194a0
// CI hash: 0xe194a0 ?Functione194a0@@YAXPEAUOwnere194a0@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_e194a0.h"

// Retain the resource for submission and release any reference still pending afterward.
void Functione194a0(Ownere194a0* owner, void* key, void* resource)
{
    Pendinge194a0 pending{0, resource};
    if (resource) {
        retaine194a0(resource);
    }
    submite194a0(&owner->tablee194a0, key, &pending);
    if (!pending.statee194a0 && pending.resourcee194a0) {
        releasee194a0(pending.resourcee194a0);
    }
}
