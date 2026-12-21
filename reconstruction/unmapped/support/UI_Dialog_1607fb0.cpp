// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1607fb0 UI_Dialog::UI_Dialog
// Adapted bodies: none
#include "UI_Dialog_1607fb0.h"

// Initializes the base UI element, dialog bounds, state fields, and default dialog type.
UI_Dialog::UI_Dialog()
    : UI_DialogBase(nullptr, 0, DialogRect{ 0.0f, 0.0f, 1.0f, 1.0f })
    , field30(nullptr)
    , field58(false)
    , field60(nullptr)
    , field68(nullptr)
    , field70(nullptr)
    , field78(nullptr)
    , field80(-1)
    , field88(nullptr)
    , field90(nullptr)
    , field98(nullptr)
    , fieldA0(true)
{
    dialogType = 7;
}
