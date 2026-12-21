// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15ffe00 UI_homePage::UI_homePage
// Adapted bodies: none
#include "UI_homePage_15ffe00.h"

// Initializes the home page base view, scalar state fields, list container, and entry array.
UI_homePage::UI_homePage()
    : UI_homePageBase(nullptr, 0, HomePageRect{ 0.0f, 0.0f, 1.0f, 1.0f })
    , field6C(0)
    , field70(0)
    , field74(0)
    , field78(0)
    , field7C(0)
    , field80(0)
    , field84(0)
    , member98()
{
}
