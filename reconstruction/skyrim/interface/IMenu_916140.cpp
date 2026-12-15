// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x916140 Menu916140::~Menu916140
// Adapted bodies: none
#include "IMenu_916140.h"

// Tears the menu down: asks the global owner to drop its part, unregisters the
// handler from the delegate when both are set, pops the HUD mode, drops the blur
// count and releases the handler, then the base menu destructor runs.
Menu916140::~Menu916140()
{
    g_global31a5690->Functioncefb50();
    if (fxDelegate && handler.ptr) {
        fxDelegate->Function117a990(handler.ptr);
    }
    SendHUDMessage::PopHUDMode(kModeName196f478);
    g_uiBlurManager3230018->DecrementBlurCount();
    // The handler wrapper releases its pointer here, as the member destructor.
}
