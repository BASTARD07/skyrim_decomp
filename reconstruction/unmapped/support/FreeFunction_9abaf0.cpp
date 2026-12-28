// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9abaf0 Menu_9abaf0::Menu_9abaf0
// Adapted bodies: none.
#include "FreeFunction_9abaf0.h"

// Constructs the menu, loads its Scaleform movie, registers tab delegates, and enables blur.
Menu_9abaf0::Menu_9abaf0() :
    IMenu_9abaf0(),
    MenuEventHandler_9abaf0(),
    EventSink_9abaf0(),
    tab48(),
    tab98(),
    unkD0(nullptr),
    unkD8(nullptr),
    unkE0(0)
{
    menuFlags1C = 0xF29u;
    if (g_scaleformMgr_369b060->LoadMovie_116fda0(this, &uiMovie10, g_menuPath_1989e40, 2u, 0.0f)) {
        if (g_flagMgr_219e5c0->Check_11696e0()) {
            menuFlags1C |= 0x80u;
            g_sceneMgr_3230a00->SetMode_98ad10(0u);
        }
        RegisterTab_9ad7b0(&tab48, &uiMovie10, &fxDelegate28);
        RegisterTab_9ad7b0(&tab80, &uiMovie10, &fxDelegate28);
        RegisterTab_9ad7b0(&tab98, &uiMovie10, &fxDelegate28);
        PlaySound_935090(g_soundName_1989e50);
        g_controls_31dfd78->AddHandler_95f4b0(this);
        inputContext20 = 0xCu;
        depthPriority18 = 5u;
        SysUtil_9abaf0* util = GetSysUtil_1598ef0();
        AddSink_1b5440(&util->source08, this);
        g_blurMgr_3230018->IncrementBlurCount_98ca60();
    }
}
