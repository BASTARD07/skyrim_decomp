// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xceb2d0 BSThreadEvent::InitSDM
// Adapted bodies: none
#include "BSThreadEvent_ceb2d0.h"

#include <new>

// Initializes the static BSThreadEvent source singleton in its pre-reserved buffer if not already created.
void BSThreadEvent::InitSDM()
{
    if (!g_threadEventSource)
    {
        g_threadEventSource = new (g_threadEventSourceBuffer) ThreadEventSource;
    }
}
