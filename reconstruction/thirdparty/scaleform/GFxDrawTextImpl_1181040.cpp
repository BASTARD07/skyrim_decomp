// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1181040 GFxDrawTextImpl::ClearFilters
// Adapted bodies: none
#include "GFxDrawTextImpl_1181040.h"

// Resets the text filters by applying a single default-initialized filter entry.
void GFxDrawTextImpl::ClearFilters()
{
    DrawTextFilter filter;
    SetFilters(&filter, 1);
}
