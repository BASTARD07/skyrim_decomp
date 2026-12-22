// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// UI_image2, UI_image2::UI_image2: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x160a6e0 UI_image2::UI_image2
#include "UI_image2_160a6e0.h"

// Constructs a UI_image2 widget with default layout bounds, UV rectangles, ranges, and tint color.
UI_image2::UI_image2() :
    UIImageElementBase(),
    insetBottom88(0.1f),
    uvRect8C(0.0f)
{
    widgetType = 6;
    textureB0 = nullptr;
    visible58 = true;
    enabled59 = false;
    uvRect5C.x = 0.0f;
    uvRect5C.y = 0.0f;
    uvRect5C.w = 1.0f;
    uvRect5C.h = 1.0f;
    marginBottom78 = 0.1f;
    marginRight74 = 100.0f;
    marginTop70 = 0.1f;
    marginLeft6C = 100.0f;
    insetRight84 = 100.0f;
    insetTop80 = 0.1f;
    insetLeft7C = 100.0f;
    tintColor9C.r = 1.0f;
    tintColor9C.g = 1.0f;
    tintColor9C.b = 1.0f;
    tintColor9C.a = 1.0f;
    uvRect8C.Set(0.0f, 0.0f, 1.0f, 1.0f);
}
