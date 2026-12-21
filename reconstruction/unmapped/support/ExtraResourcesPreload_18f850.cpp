// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18f850 ExtraResourcesPreload::~ExtraResourcesPreload
// Adapted bodies: none
#include "ExtraResourcesPreload_18f850.h"

// Cancels any pending resource preload and releases the smart pointer before base destruction.
ExtraResourcesPreload::~ExtraResourcesPreload()
{
    if (preload.ptr) {
        g_resourcePreloadManager->CancelPreload(preload.ptr, false);
        preload.Reset();
    }
}
