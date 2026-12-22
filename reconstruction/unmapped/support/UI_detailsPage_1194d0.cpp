// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1194d0 UI_detailsPage::`scalar deleting destructor'
// CI hash: 0x1194d0 ??_GUI_detailsPage@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "UI_detailsPage_1194d0.h"

// Releases the details page resource handle and tears down both dynamic entry arrays and base UI page state.
UI_detailsPage::~UI_detailsPage()
{
    field58->ReleaseResource();
    array210.Clear();
}
