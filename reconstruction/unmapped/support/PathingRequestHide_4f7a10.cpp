// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f7a10 PathingRequestHide::Create
// Adapted bodies: none
#include "PathingRequestHide_4f7a10.h"

// Reserves memory from the engine heap and constructs a default PathingRequestHide instance.
PathingRequestHide* PathingRequestHide::Create()
{
    return new PathingRequestHide();
}
