// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x143470 FilterSideBar::~FilterSideBar
// CI hash: 0x143470 ??_GFilterSideBar@@UEAAPEAXI@Z
// Adapted bodies: none
#include "FilterSideBar_143470.h"

// Releases the sidebar widget before tearing down entry storage and base UI state.
FilterSideBar::~FilterSideBar()
{
    ReleaseSideBarWidget(widget);
}
