// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x986c10 TutorialMenu::ctor
// CI hash: 0x986c10 ??0TutorialMenu@@QEAA@XZ
// Adapted bodies: none
#include "TutorialMenu_986c10.h"

// Constructs the tutorial menu, loads its movie, binds the root element, and increments UI blur.
TutorialMenu::TutorialMenu() :
    IMenu(),
    root()
{
    menuFlags = 0x411u;
    if (g_scaleformManager->LoadMovie(this, uiMovie, g_tutorialMenuMovieName, 2, 0.0f)) {
        inputContext = 1u;
        depthPriority = 10u;
        uiMovie->GetVariable(&root, g_tutorialMenuRootPath);
        g_uiBlurManager->IncrementBlurCount();
    }
}
