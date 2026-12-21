// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x340e30 TESLoadScreen::~TESLoadScreen
// Adapted bodies: none
#include "TESLoadScreen_340e30.h"

// Clears load-screen conditions, releases ref28->sub28 if present, and clears form data before member/base teardown.
TESLoadScreen::~TESLoadScreen()
{
    conditions20.Clear();
    if (ref28 != nullptr) {
        ref28->sub28.ReleaseSlot();
    }
    ClearData340e30();
}
