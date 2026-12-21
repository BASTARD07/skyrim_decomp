// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x253c20 TESRegionDataWeather::ConstructSelf
// Adapted bodies: none
#include "TESRegionDataWeather_253c20.h"

// Clones this TESRegionDataWeather instance and its weather entry list into a newly reserved heap object.
TESRegionDataWeather* TESRegionDataWeather::ConstructSelf()
{
    return new TESRegionDataWeather(*this);
}
