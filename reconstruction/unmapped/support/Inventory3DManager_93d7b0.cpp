// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x93d7b0 Inventory3DManager::Inventory3DManager
// Adapted bodies: none.
#include "Inventory3DManager_93d7b0.h"

// Construct the singleton inventory 3D preview manager and initialize its transform, extra-data, and model slots.
Inventory3DManager::Inventory3DManager()
    : Inventory3DSingletonBase()
    , Inventory3DMenuEventHandler()
    , itemPosCopy(g_inventory3DZeroPoint)
    , itemPos(g_inventory3DZeroPoint)
    , itemScaleCopy(1.0f)
    , itemScale(1.0f)
    , currentLightScheme(0)
    , tempRef(nullptr)
    , originalExtra()
    , loadedModels()
{
    zoomDistance = 0.0f;
    zoomProgress = 0.0f;
    loadTask = nullptr;
    enableUserInput = true;
    unk161 = 1u;
    startedZoom = false;
}
