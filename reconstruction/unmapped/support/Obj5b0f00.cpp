// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x5b0cc0 (reconstruction/unmapped/support/ModManagerMenu_5b0cc0.cpp).
// Adapted bodies: Obj5b0f00::Function5b0f00 and Obj5b0f00::Function5b57a0, adapted from this project's reconstruction of 0x5b0cc0 (reconstruction/unmapped/support/ModManagerMenu_5b0cc0.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5b0f00 Obj5b0f00::Function5b0f00
// CI hash: 0x5b0f00 ?Function5b0f00@Obj5b0f00@@SAXXZ
// 0x5b57a0 Obj5b0f00::Function5b57a0
// CI hash: 0x5b57a0 ?Function5b57a0@Obj5b0f00@@SAXXZ
#include "Obj5b0f00.h"

// Delivers the pending menu requests: download callback, refresh, load and pending text.
void Obj5b0f00::Function5b57a0()
{
    if (ModManagerMenuQueue.ModManagerMenuHas(1) && !ModManagerMenuQueue.ModManagerMenuHas(16) &&
        ModManagerMenuData && (!ModManagerMenuRequireReady || ModManagerMenuReady)) {
        ModManagerMenuQueue.ModManagerMenuSchedule(&ModManagerMenuDownloadDone);
    }
    if (ModManagerMenuQueue.ModManagerMenuHas(4) && ModManagerMenuReady && !ModManagerMenuBusy) {
        ModManagerMenuUpdate();
    }
    if (ModManagerMenuQueue.ModManagerMenuHas(2) && ModManagerMenuData && ModManagerMenuReady) {
        ModManagerMenuLoad();
    }
    if (ModManagerMenuQueue.ModManagerMenuHas(8)) {
        const char* text = g_ModManagerMenuEmpty;
        if (ModManagerMenuText) {
            text = ModManagerMenuText;
        }
        ModManagerMenuValue value(text);
        ModManagerMenuInvoke(ModManagerMenuMovie, ModManagerMenuRoot, nullptr, g_ModManagerMenuMethod,
            &value, 1, (ModManagerMenuMode & 0x8F) == 8);
        ModManagerMenuQueue.ModManagerMenuClear(8);
    }
}

// Refreshes the menu and delivers its pending requests while the menu is in its ready mode.
void Obj5b0f00::Function5b0f00()
{
    if ((ModManagerMenuMode & 0x8F) != 8) {
        return;
    }

    ModManagerMenuRefresh();
    Function5b57a0();
}
