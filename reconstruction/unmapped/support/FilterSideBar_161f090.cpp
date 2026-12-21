// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x161f090 FilterSideBar::FilterSideBar
// Adapted bodies: none
#include "FilterSideBar_161f090.h"

// Constructs a FilterSideBar widget with default bounds and zeroed fields.
FilterSideBar::FilterSideBar() :
    SideBarWidgetBase(nullptr, nullptr, SideBarBounds{ 0.0f, 0.0f, 1.0f, 1.0f }),
    unknown68(0),
    unknown70(0),
    unknown78(0),
    unknown80(0),
    unknown88(0),
    unknown90(0),
    unknown98(0)
{
}
