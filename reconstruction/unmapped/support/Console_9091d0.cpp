// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9091d0 Console::Console
// Adapted bodies: none.
#include "Console_9091d0.h"

// Constructs the console menu, loads its Scaleform movie, configures menu flags, and logs the initial banner.
Console::Console()
    : flag4C(false),
      flag4D(true),
      flag4E(false)
{
    ConsoleMemContextGuard memContext(0x46u);
    g_consoleScaleformManager->LoadMovie(this, &uiMovie, g_consoleMovieName, 0u, 0.0f);
    depthPriority = 12u;
    menuFlags = 0x807u;
    inputContext = 2u;
    field48 = 0u;
    if (flag4D) {
        g_consoleLogSink->Print(g_consoleBannerText);
        flag4D = false;
    }
    g_consoleOpenFlag = true;
}
