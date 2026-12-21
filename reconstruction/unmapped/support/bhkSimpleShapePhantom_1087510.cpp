// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1087510 bhkSimpleShapePhantom::sub_140DE0AC0
// Adapted bodies: none
#include "bhkSimpleShapePhantom_1087510.h"

// Acquires a scoped world read lock and forwards the shape cast to the underlying phantom.
void bhkSimpleShapePhantom::sub_140DE0AC0(const void* arg2, const void* arg3, void* arg4, void* arg5)
{
    SimpleShapePhantomImpl* phantom = referencedObject;
    if (phantom) {
        PhantomWorldLockGuard guard(phantom->world);
        phantom->CastShape(arg2, arg3, arg4, arg5);
    }
}
