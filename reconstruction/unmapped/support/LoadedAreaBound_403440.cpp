// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x403440 LoadedAreaBound::`scalar deleting destructor'
// CI hash: 0x403440 ??_GLoadedAreaBound@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "LoadedAreaBound_403440.h"

// Releases the six bounding plane smart pointers inside the bound memory context before destroying subobjects.
LoadedAreaBound::~LoadedAreaBound()
{
    {
        LoadedAreaMemContextGuard memContext(0x34u);
        for (std::uint32_t i = 0u; i < 6u; ++i) {
            planes[i] = nullptr;
        }
    }
}
